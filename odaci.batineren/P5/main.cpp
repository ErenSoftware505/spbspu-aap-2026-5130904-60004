#include <exception>
#include <iostream>
#include <polygon.hpp>
#include <rectangle.hpp>
#include <regular.hpp>
#include <shape-utils.hpp>

int main()
{
  try
  {
    odaci::Rectangle rectangle({4.0, 2.0, {2.0, 1.0}});
    odaci::Polygon polygon({{0.0, 0.0}, {4.0, 0.0}, {3.0, 3.0}, {0.0, 2.0}});
    odaci::Regular regular({6.0, 3.0}, {8.0, 3.0}, 5);
    odaci::Shape* shapes[] = {&rectangle, &polygon, &regular};
    return odaci::demonstrate(std::cin, std::cout, shapes, sizeof(shapes) / sizeof(*shapes));
  }
  catch (const std::exception& error)
  {
    std::cerr << error.what() << '\n';
    return 1;
  }
}
