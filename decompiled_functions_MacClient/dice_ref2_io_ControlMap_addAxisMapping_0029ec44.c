/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::ControlMap::addAxisMapping
 * Entry: 0029ec44
 * Naming: semantic
 */


/* dice::ref2::io::ControlMap::addAxisMapping(int, dice::ref2::io::InputDeviceFlags,
   dice::ref2::io::InputDeviceButtons, dice::ref2::io::InputDeviceButtons, __bool8) */

undefined8 __thiscall
dice::ref2::io::ControlMap::addAxisMapping
          (ControlMap *this,int param_1,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          char param_6)

{
  AxisMapping *this_00;
  pair *ppVar1;
  int iStack0000001c;
  ControlMap *local_30 [12];
  
  iStack0000001c = param_1;
  std::
  __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
  ::find<int>((int *)local_30);
  if (local_30[0] == this + 0x1c) {
    if (param_6 != '\0') {
      return 0;
    }
    this_00 = operator_new(0xa8);
    if (this_00 == (AxisMapping *)0x0) {
      return 0;
    }
    AxisMapping::AxisMapping(this_00);
    AxisMapping::AxisMapping(this_00 + 0x50);
    ppVar1 = std::
             __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
             ::find_or_insert<int,unsigned_long>
                       ((__tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
                         *)(this + 0x18),&stack0x0000001c);
    *(AxisMapping **)(ppVar1 + 4) = this_00;
  }
  else {
    this_00 = *(AxisMapping **)(local_30[0] + 0x10);
  }
  if (param_6 == '\0') {
    *(undefined4 *)(this_00 + 4) = 2;
    *(undefined4 *)this_00 = param_3;
    *(undefined4 *)(this_00 + 0x10) = param_4;
    *(undefined4 *)(this_00 + 0x14) = param_5;
    this_00[0x4c] = (AxisMapping)0x0;
  }
  else {
    *(undefined4 *)(this_00 + 0x54) = 2;
    *(undefined4 *)(this_00 + 0x50) = param_3;
    *(undefined4 *)(this_00 + 0x60) = param_4;
    *(undefined4 *)(this_00 + 100) = param_5;
    this_00[0x9c] = (AxisMapping)0x0;
  }
  return 1;
}


