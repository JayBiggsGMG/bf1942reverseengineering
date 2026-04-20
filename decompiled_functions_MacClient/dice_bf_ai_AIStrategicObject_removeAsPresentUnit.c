/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicObject::removeAsPresentUnit
 * Entry: 0061f020
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicObject::removeAsPresentUnit(int, int) */

void dice::bf::ai::AIStrategicObject::removeAsPresentUnit(int param_1,int param_2)

{
  int in_r6;
  int local_20 [8];
  
  std::__tree_deleter<int,std::less<int>,std::allocator<int>>::find<int>(local_20);
  *(int *)param_1 = local_20[0];
  if (local_20[0] != param_2 + (in_r6 + -1) * 0xc + 0x60) {
    removeAsPresentUnit((AIStrategicObject *)param_2,(__generic_iterator *)param_1,in_r6);
  }
  return;
}


