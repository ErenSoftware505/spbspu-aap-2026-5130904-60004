#include <exception>
#include <iostream>
#include <vector>
#include <polygon.hpp>
#include <rectangle.hpp>
#include <regular.hpp>
#include <shape-utils.hpp>
#include "composite-shape.hpp"

int main()
{
  try
  {
    odaci::CompositeShape composite;
    composite.append(odaci::Rectangle({4.0, 2.0, {2.0, 1.0}}));
    composite.append(odaci::Polygon({{0.0, 0.0}, {4.0, 0.0}, {3.0, 3.0}, {0.0, 2.0}}));
    composite.append(odaci::Regular({6.0, 3.0}, {8.0, 3.0}, 5));
    std::vector< odaci::Shape* > view;
    view.reserve(composite.size());
    for (std::size_t i = 0; i < composite.size(); ++i)
    {
      view.push_back(&composite.get(i));
    }
    return odaci::demonstrate(std::cin, std::cout, view.data(), view.size());
  }
  catch (const std::exception& error)
  {
    std::cerr << error.what() << '\n';
    return 1;
  }
}
