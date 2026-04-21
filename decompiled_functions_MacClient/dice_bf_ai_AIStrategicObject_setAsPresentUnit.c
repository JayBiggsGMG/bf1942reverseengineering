/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicObject::setAsPresentUnit
 * Entry: 0061efc8
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicObject::setAsPresentUnit(int, int) */

void __thiscall
dice::bf::ai::AIStrategicObject::setAsPresentUnit(AIStrategicObject *this,int param_1,int param_2)

{
  int iStack00000020;
  int local_20;
  AIStrategicObject local_1c;
  
  iStack00000020 = param_2;
  std::__tree_deleter<int,std::less<int>,std::allocator<int>>::insert_one(&local_20);
  *(int *)this = local_20;
  this[4] = local_1c;
  return;
}


