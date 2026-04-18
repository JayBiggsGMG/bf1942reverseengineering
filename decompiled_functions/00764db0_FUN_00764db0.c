// Function: FUN_00764db0
// Address: 00764db0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00764db0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 float param_5)

{
  float fVar1;
  float fVar2;
  char cVar3;
  float local_4c;
  float local_48;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  undefined4 local_18;
  undefined4 local_14;
  float local_10;
  float local_c;
  
  local_4c = 0.0;
  local_28 = 0.0;
  local_24 = 0.0;
  FUN_0074f6a0();
  FUN_0074f6a0();
  local_20 = 0.0;
  local_1c = 0.0;
  fVar2 = (param_5 - _DAT_008c53c8) * (param_5 - _DAT_008c53c8);
  local_48 = 0.0;
  if (_DAT_008c53cc < 0.0) {
    FUN_0064fa10();
  }
  if (_DAT_008c41ac < fVar2 != (_DAT_008c41ac == fVar2)) {
    do {
      if (local_4c < _DAT_0093792c == (local_4c == _DAT_0093792c)) break;
      local_14 = 0;
      local_18 = 0;
      local_10 = 0.0;
      local_c = 0.0;
      cVar3 = FUN_007b2410(&local_18,param_3,local_4c,param_5,&local_28);
      local_4c = local_4c * _DAT_008c41e8;
      if (_DAT_008c41ac <= local_4c) {
        local_4c = _DAT_00a8a958 * _DAT_008c3f50 + local_4c;
      }
      if ((cVar3 != '\0') &&
         (fVar1 = (0.0 - local_28) * (0.0 - local_28) + (0.0 - local_24) * (0.0 - local_24),
         local_48 < fVar1)) {
        local_20 = local_28;
        local_1c = local_24;
        local_48 = fVar1;
      }
    } while (local_48 < fVar2 != (local_48 == fVar2));
  }
  local_10 = local_20;
  local_c = local_1c;
  FUN_0074f680();
  return;
}


