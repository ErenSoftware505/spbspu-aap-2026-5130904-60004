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
    const odaci::point_t regularCenter = {6, 3};
    const odaci::point_t regularVertex = {8, 3};
    const std::size_t vertexCount = 5;
    odaci::Rectangle rectangle({4, 2, {2, 1}});
    odaci::Polygon polygon({{0.0, 0.0}, {4, 0.0}, {3, 3}, {0.0, 2}});
    odaci::Regular regular(regularCenter, regularVertex, vertexCount);
    odaci::Shape* const shapes[] = {&rectangle, &polygon, &regular};
    return odaci::demonstrate(std::cin, std::cout, shapes, sizeof(shapes) / sizeof(*shapes));
  }
  catch (const std::exception& error)
  {
    std::cerr << error.what() << '\n';
    return 1;
  }
}
