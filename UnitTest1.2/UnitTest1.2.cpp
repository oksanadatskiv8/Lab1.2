#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab1.2/Stack.h" // Підключаємо наш клас
#include "../Lab1.2/Stack.cpp" 
#include "../Lab1.2/main.cpp" 

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace StackTests
{
    TEST_CLASS(StackTests)
    {
    public:

        // Тест 1: Перевірка, чи стек створюється порожнім
        TEST_METHOD(TestEmptyStackInitialization)
        {
            Stack s;
            // Перевіряємо, що вершина стеку вказує на nullptr
            Assert::IsNull(s.getTop());
        }

        // Тест 2: Перевірка роботи методу push()
        TEST_METHOD(TestPushMethod)
        {
            Stack s;
            s.push(10);
            s.push(20);

            // Оскільки стек це LIFO, на вершині має бути останнє додане число (20)
            Assert::IsNotNull(s.getTop());
            Assert::AreEqual(20, s.getTop()->data);
        }

        // Тест 3: Перевірка роботи методу pop() та LIFO
        TEST_METHOD(TestPopMethod)
        {
            Stack s;
            s.push(5);
            s.push(15);
            s.push(25);

            int val;
            bool success = s.pop(val);

            // Перевіряємо, чи успішно вилучено елемент
            Assert::IsTrue(success);
            // Перевіряємо, чи вилучився саме верхній (останній доданий) елемент
            Assert::AreEqual(25, val);

            // Перевіряємо, чи стала новою вершиною попереднє число (15)
            Assert::AreEqual(15, s.getTop()->data);
        }

        // Тест 4: Спроба вилучити елемент з порожнього стеку
        TEST_METHOD(TestPopEmptyStack)
        {
            Stack s;
            int val = 0;
            bool success = s.pop(val);

            // Метод має повернути false, бо стек порожній
            Assert::IsFalse(success);
        }

        // Тест 5: Перевірка методу Init()
        TEST_METHOD(TestInitMethod)
        {
            Stack s;
            bool success = s.Init(nullptr);

            Assert::IsTrue(success);
            Assert::IsNull(s.getTop());
        }
    };
}