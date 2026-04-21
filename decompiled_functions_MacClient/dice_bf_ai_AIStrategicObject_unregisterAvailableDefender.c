/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicObject::unregisterAvailableDefender
 * Entry: 0061f198
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicObject::unregisterAvailableDefender(int, int) */

void __thiscall
dice::bf::ai::AIStrategicObject::unregisterAvailableDefender
          (AIStrategicObject *this,int param_1,int param_2)

{
  int iStack0000001c;
  int local_20;
  int local_1c [7];
  
  iStack0000001c = param_1;
  std::__tree_deleter<int,std::less<int>,std::allocator<int>>::find<int>(local_1c);
  local_20 = local_1c[0];
  unregisterAvailableDefender(this,(__generic_iterator *)&local_20,param_2);
  return;
}


