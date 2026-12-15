/**
 * @file routeCipher.h
 * @brief Заголовочный файл модуля шифрования методом маршрутной перестановки.
 * @details Содержит описание класса шифрования и класса обработки ошибок.
 */

#pragma once
#include <string>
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
 * @brief Класс шифрования методом маршрутной перестановки.
 * @details Выполняет шифрование и расшифрование сообщений
 * с помощью табличной маршрутной перестановки.
 */
class routeCipher
{
private:
    int key;

    int getValidKey(int k);
    std::string getValidOpenText(const std::string& text);
    std::string getValidCipherText(const std::string& text);

public:
    /**
     * @brief Создаёт объект шифра маршрутной перестановки.
     * @param k Числовой ключ шифрования.
     */
    explicit routeCipher(int k);

    /**
     * @brief Шифрует открытый текст методом маршрутной перестановки.
     * @param text Исходное сообщение.
     * @return Зашифрованное сообщение.
     */
    std::string encrypt(const std::string& text);
    /**
     * @brief Расшифровывает текст методом маршрутной перестановки.
     * @param text Зашифрованное сообщение.
     * @return Расшифрованное сообщение.
     */
    std::string decrypt(const std::string& text);
};
