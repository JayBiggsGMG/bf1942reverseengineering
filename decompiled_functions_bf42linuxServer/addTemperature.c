// Original: addTemperature
// Cleaned: addTemperature
// Address: 0x0865AB60


/* dice::bf::ai::TemperatureTree::addTemperature(dice::bf::ai::TemperatureTreeModifiers*,
   dice::bf::ai::TemperatureTreeNode, float, float) */

void dice::bf::ai::TemperatureTree::addTemperature(void)

{
  propagateToParents();
  return;
}

