/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicObject::unregisterAllAvailableDefenders
 * Entry: 0061f340
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicObject::unregisterAllAvailableDefenders(int) */

undefined4 __thiscall
dice::bf::ai::AIStrategicObject::unregisterAllAvailableDefenders
          (AIStrategicObject *this,int param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(this + (param_1 + -1) * 0xc + 0x2c);
  std::__tree_deleter<int,std::less<int>,std::allocator<int>>::clear
            ((__tree_deleter<int,std::less<int>,std::allocator<int>> *)
             (this + (param_1 + -1) * 0xc + 0x2c));
  return uVar1;
}


