#include "sha256.h"
#include <openssl/evp.h>
#include <string>

std::string sha256(const std::string& input) {

    EVP_MD_CTX* ctx = EVP_MD_CTX_new();

    unsigned char hash[EVP_MAX_MD_SIZE];
    unsigned int hash_len;

    EVP_DigestInit_ex(ctx, EVP_sha256(), NULL);
    EVP_DigestUpdate(ctx, input.c_str(), input.size());
    EVP_DigestFinal_ex(ctx, hash, &hash_len);

    EVP_MD_CTX_free(ctx);

    const char hexmap[] = "0123456789abcdef";

    std::string result;
    result.reserve(hash_len * 2);

    for (unsigned int i = 0; i < hash_len; i++) {
        result.push_back(hexmap[hash[i] >> 4]);
        result.push_back(hexmap[hash[i] & 0x0F]);
    }

    return result;
}