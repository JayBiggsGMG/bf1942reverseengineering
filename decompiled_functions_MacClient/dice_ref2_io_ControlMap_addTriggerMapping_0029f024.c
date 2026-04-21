/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::ControlMap::addTriggerMapping
 * Entry: 0029f024
 * Naming: semantic
 */


/* dice::ref2::io::ControlMap::addTriggerMapping(dice::ref2::io::ControlMap::AxisToAxisOptions, int,
   dice::ref2::io::InputDeviceFlags, dice::ref2::io::InputDeviceAxes, __bool8, float) */

undefined8
dice::ref2::io::ControlMap::addTriggerMapping
          (int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5,
          char param_6)

{
  TriggerMapping *this;
  pair *ppVar1;
  int iStack00000020;
  int local_30 [12];
  
  iStack00000020 = param_3;
  std::
  __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
  ::find<int>(local_30);
  if (local_30[0] == param_1 + 0x28) {
    if (param_6 != '\0') {
      return 0;
    }
    this = operator_new(0x54);
    if (this == (TriggerMapping *)0x0) {
      return 0;
    }
    TriggerMapping::TriggerMapping(this);
    TriggerMapping::TriggerMapping(this + 0x28);
    ppVar1 = std::
             __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
             ::find_or_insert<int,unsigned_long>
                       ((__tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
                         *)(param_1 + 0x24),&stack0x00000020);
    *(TriggerMapping **)(ppVar1 + 4) = this;
  }
  else {
    this = *(TriggerMapping **)(local_30[0] + 0x10);
  }
  if (param_6 == '\0') {
    *(undefined4 *)(this + 4) = 1;
    *(undefined4 *)this = param_4;
    *(undefined4 *)(this + 0x14) = param_5;
    *(undefined4 *)(this + 0x10) = param_2;
    *(float *)(this + 0x24) = 0.0;
  }
  else {
    *(undefined4 *)(this + 0x2c) = 1;
    *(undefined4 *)(this + 0x28) = param_4;
    *(undefined4 *)(this + 0x3c) = param_5;
    *(undefined4 *)(this + 0x38) = param_2;
    *(float *)(this + 0x4c) = 0.0;
  }
  return 1;
}


