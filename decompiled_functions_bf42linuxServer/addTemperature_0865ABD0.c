// Original: addTemperature
// Cleaned: addTemperature
// Address: 0x0865ABD0


/* dice::bf::ai::TemperatureTree::addTemperature(dice::bf::ai::TemperatureTreeModifiers*,
   dice::bf::ai::TemperatureTreeNode, float*, float, float) */

void dice::bf::ai::TemperatureTree::addTemperature(void)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    iVar1 = iVar1 + 1;
  } while (iVar1 < 6);
  propagateToParents();
  return;
}

