/**
 * @file modAlphaCipher.h
 * @brief Заголовочный файл модуля шифрования методом Гронсфельда.
 * @details Содержит описание класса шифрования и класса обработки ошибок.
 */

#pragma once

#include <string>
#include <vector>
#include <map>
#include <stdexcept>

/**
 * @brief Исключение для обработки ошибок шифрования.
 * @details Используется при обнаружении некорректного ключа или текста.
 */
class cipher_error : public std::invalid_argument
{
public:
    explicit cipher_error(const std::string& what_arg)
        : std::invalid_argument(what_arg) {}

    explicit cipher_error(const char* what_arg)
        : std::invalid_argument(what_arg) {}
};

/**
 * @brief Класс шифрования методом Гронсфельда.
 * @details Выполняет шифрование и расшифрование русскоязычных сообщений
 * с использованием заданного ключа.
 */
class modAlphaCipher
{
private:
    std::vector<int> key;

    std::wstring numAlpha;
    std::map<wchar_t, int> alphaNum;

    std::string getValidKey(const std::string& s);
    std::string getValidOpenText(const std::string& s);
    std::string getValidCipherText(const std::string& s);

    std::vector<int> convert(const std::wstring& s);
    std::wstring convert(const std::vector<int>& v);

public:
    /**
     * @brief Создаёт объект шифра Гронсфельда.
     * @param skey Ключ шифрования.
     */
    explicit modAlphaCipher(const std::string& skey);

    /**
     * @brief Шифрует открытый текст.
     * @param open_text Исходное сообщение.
     * @return Зашифрованное сообщение.
     */
    std::string encrypt(const std::string& open_text);
    /**
     * @brief Расшифровывает зашифрованный текст.
     * @param cipher_text Зашифрованное сообщение.
     * @return Расшифрованное сообщение.
     */
    std::string decrypt(const std::string& cipher_text);
};
