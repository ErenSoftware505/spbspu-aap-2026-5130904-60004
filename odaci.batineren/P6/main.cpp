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
    const odaci::point_t regularCenter = {6, 3};
    const odaci::point_t regularVertex = {8, 3};
    const std::size_t vertexCount = 5;
    odaci::CompositeShape composite;
    composite.append(odaci::Rectangle({4, 2, {2, 1}}));
    composite.append(odaci::Polygon({{0.0, 0.0}, {4, 0.0}, {3, 3}, {0.0, 2}}));
    composite.append(odaci::Regular(regularCenter, regularVertex, vertexCount));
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
