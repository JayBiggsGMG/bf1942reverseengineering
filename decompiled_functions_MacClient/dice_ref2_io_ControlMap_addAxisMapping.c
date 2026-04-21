/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::ControlMap::addAxisMapping
 * Entry: 0029e4c4
 * Naming: semantic
 */


/* dice::ref2::io::ControlMap::addAxisMapping(dice::ref2::io::ControlMap::AxisToAxisOptions, int,
   dice::ref2::io::InputDeviceFlags, dice::ref2::io::InputDeviceAxes, __bool8, __bool8) */

undefined8 __thiscall
dice::ref2::io::ControlMap::addAxisMapping
          (ControlMap *this,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5,
          AxisMapping param_6,char param_7)

{
  AxisMapping *this_00;
  pair *ppVar1;
  int iStack00000020;
  ControlMap *local_30 [12];
  
  iStack00000020 = param_3;
  std::
  __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
  ::find<int>((int *)local_30);
  if (local_30[0] == this + 0x1c) {
    if (param_7 != '\0') {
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
                         *)(this + 0x18),&stack0x00000020);
    *(AxisMapping **)(ppVar1 + 4) = this_00;
  }
  else {
    this_00 = *(AxisMapping **)(local_30[0] + 0x10);
  }
  if (param_7 == '\0') {
    *(undefined4 *)(this_00 + 4) = 1;
    *(undefined4 *)this_00 = param_4;
    *(undefined4 *)(this_00 + 0xc) = param_5;
    *(undefined4 *)(this_00 + 8) = param_2;
    this_00[0x4c] = param_6;
  }
  else {
    *(undefined4 *)(this_00 + 0x54) = 1;
    *(undefined4 *)(this_00 + 0x50) = param_4;
    *(undefined4 *)(this_00 + 0x5c) = param_5;
    *(undefined4 *)(this_00 + 0x58) = param_2;
    this_00[0x9c] = param_6;
  }
  return 1;
}


