/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicObject::unregisterAvailableAttacker
 * Entry: 0061f12c
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicObject::unregisterAvailableAttacker(int, int) */

void __thiscall
dice::bf::ai::AIStrategicObject::unregisterAvailableAttacker
          (AIStrategicObject *this,int param_1,int param_2)

{
  int iStack0000001c;
  int local_20;
  int local_1c [7];
  
  iStack0000001c = param_1;
  std::__tree_deleter<int,std::less<int>,std::allocator<int>>::find<int>(local_1c);
  local_20 = local_1c[0];
  unregisterAvailableAttacker(this,(__generic_iterator *)&local_20,param_2);
  return;
}


