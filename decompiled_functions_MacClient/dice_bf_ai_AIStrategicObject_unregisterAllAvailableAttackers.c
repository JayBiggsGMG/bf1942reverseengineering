/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicObject::unregisterAllAvailableAttackers
 * Entry: 0061f304
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicObject::unregisterAllAvailableAttackers(int) */

undefined4 __thiscall
dice::bf::ai::AIStrategicObject::unregisterAllAvailableAttackers
          (AIStrategicObject *this,int param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(this + (param_1 + -1) * 0xc + 0x14);
  std::__tree_deleter<int,std::less<int>,std::allocator<int>>::clear
            ((__tree_deleter<int,std::less<int>,std::allocator<int>> *)
             (this + (param_1 + -1) * 0xc + 0x14));
  return uVar1;
}


