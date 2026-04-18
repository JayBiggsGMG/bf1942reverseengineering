// Function: FUN_00607770
// Address: 00607770


undefined4 __thiscall
FUN_00607770(uint *param_1,undefined4 param_2,uint *param_3,int *param_4,uint *param_5)

{
  undefined4 uVar1;
  undefined3 uVar2;
  undefined3 extraout_var;
  uint uVar3;
  char local_1;
  
  FUN_0061acd0(0x18);
  FUN_0061ac00();
  uVar3 = 0;
  if (*param_1 == 0) {
    param_1[1] = 0;
  }
  else {
    param_1[1] = *param_3;
    *param_3 = *param_3 + *param_1 * 4;
  }
  if (*param_1 != 0) {
    do {
      FUN_0061ac00();
      *(int *)(param_1[1] + uVar3 * 4) = (int)param_4 * 0x20 + *param_4;
      uVar3 = uVar3 + 1;
    } while (uVar3 < *param_1);
  }
  FUN_0061abf0();
  if ((char)param_2 != '\0') {
    param_1[8] = *param_5;
    *param_5 = *param_5 + 0x28;
    FUN_00607770(param_2,param_3,param_4,param_5);
  }
  uVar1 = FUN_0061abf0();
  local_1 = (char)((uint)param_1 >> 0x18);
  uVar2 = (undefined3)((uint)uVar1 >> 8);
  if (local_1 != '\0') {
    param_1[9] = *param_5;
    *param_5 = *param_5 + 0x28;
    FUN_00607770(param_2,param_3,param_4,param_5);
    uVar2 = extraout_var;
  }
  return CONCAT31(uVar2,1);
}


