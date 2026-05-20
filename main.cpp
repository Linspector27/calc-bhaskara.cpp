#include <iostream>
#include <cmath>

int main () {
   double a = 0, b = 0, c = 0, Xa = 0, Xb = 0;
   
   std::cout << "===calculadora de bhaskara===\n";
   std::cout << "digite o valor de a: ";
   std::cin >> a;
   
   std::cout << "digite o valor de b: ";
   std::cin >> b;
   
   std::cout << "digite o valor do c: ";
   std::cin >> c;
   
   if (b * b - (4 * a * c) < 0) {
      std::cout << "erro: nenhuma raiz." << "\n";
      std::cout << "=============================";
      return 1;
   }
   else if (b * b - (4 * a * c) == 0) {
      Xa = (-b / (2 * a));
      std::cout << "apenas uma raiz.\n";
      std::cout << "resultado: " << Xa << std::endl;
      std::cout << "=============================";
      return 0;
   }
   else {
   
      Xa = (-b + sqrt(b * b - 4 * a * c)) / (2 * a);
      Xb = (-b - sqrt(b * b - 4 * a * c)) / (2 * a);
   
      std::cout << "Primeiro X: " << Xa << "\n";
      std::cout << "Segundo X: "  << Xb << "\n";
      std::cout << "=============================\n";
   }
   return 0;
}
