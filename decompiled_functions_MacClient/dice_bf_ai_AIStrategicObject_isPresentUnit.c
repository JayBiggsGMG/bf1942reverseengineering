/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicObject::isPresentUnit
 * Entry: 0061ef68
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicObject::isPresentUnit(int, int) const */

ulonglong __thiscall
dice::bf::ai::AIStrategicObject::isPresentUnit(AIStrategicObject *this,int param_1,int param_2)

{
  longlong lVar1;
  int iStack0000001c;
  uint local_20 [8];
  
  iStack0000001c = param_1;
  std::__tree_deleter<int,std::less<int>,std::allocator<int>>::find<int>((int *)local_20);
  lVar1 = (longlong)(int)this + ((longlong)param_2 + -1) * 0xc + 0x60;
  return ((lVar1 - (ulonglong)local_20[0] | (ulonglong)local_20[0] - lVar1) << 0x20) >> 0x3f;
}


