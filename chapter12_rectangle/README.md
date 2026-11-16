# Прямоугольник — PPP2 / FLTK

Сборка и запуск из этой папки:

```sh
./build.sh
./main
```

main.cpp — пример Rectangle. lib/ — исходники с https://stroustrup.com/Programming/PPP2code/ и std_lib_facilities.h с https://stroustrup.com/Programming/std_lib_facilities.h.

FLTK 1.4.5 уже установлен через Homebrew. Для библиотеки исправлены регистр путей включения, отсутствующий include, конструкторы Point и явные преобразования Color/ifstream. Закрытие окна также завершает ожидание кнопки.
