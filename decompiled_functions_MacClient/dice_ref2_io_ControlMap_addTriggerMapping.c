/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::ControlMap::addTriggerMapping
 * Entry: 0029ee3c
 * Naming: semantic
 */


/* dice::ref2::io::ControlMap::addTriggerMapping(int, dice::ref2::io::InputDeviceFlags,
   dice::ref2::io::InputDeviceButtons, float, __bool8) */

undefined8
dice::ref2::io::ControlMap::addTriggerMapping
          (double param_1_00,int param_1,int param_3,undefined4 param_4,undefined4 param_5,
          undefined8 param_6,char param_7)

{
  TriggerMapping *this;
  pair *ppVar1;
  int iStack0000001c;
  int local_40 [16];
  
  iStack0000001c = param_3;
  std::
  __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
  ::find<int>(local_40);
  if (local_40[0] == param_1 + 0x28) {
    if (param_7 != '\0') {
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
                         *)(param_1 + 0x24),&stack0x0000001c);
    *(TriggerMapping **)(ppVar1 + 4) = this;
  }
  else {
    this = *(TriggerMapping **)(local_40[0] + 0x10);
  }
  if (param_7 == '\0') {
    *(undefined4 *)(this + 4) = 2;
    *(undefined4 *)this = param_4;
    *(undefined4 *)(this + 8) = param_5;
    *(float *)(this + 0x24) = (float)param_1_00;
  }
  else {
    *(undefined4 *)(this + 0x2c) = 2;
    *(undefined4 *)(this + 0x28) = param_4;
    *(undefined4 *)(this + 0x30) = param_5;
    *(float *)(this + 0x4c) = (float)param_1_00;
  }
  return 1;
}


