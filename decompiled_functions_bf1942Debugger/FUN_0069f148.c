/*
 * Program: BF1942_r.exe
 * Function: FUN_0069f148
 * Entry: 0069f148
 * Naming: address-based
 */


undefined4 FUN_0069f148(undefined4 param_1,uint *param_2,int *param_3,uint *param_4)

{
  uint *in_ECX;
  uint uVar1;
  char local_5;
  
  FUN_006bb159(0x18);
  FUN_006bac28();
  uVar1 = 0;
  if (*in_ECX == 0) {
    in_ECX[1] = 0;
  }
  else {
    in_ECX[1] = *param_2;
    *param_2 = *param_2 + *in_ECX * 4;
  }
  if (*in_ECX != 0) {
    do {
      FUN_006bac28();
      *(int *)(in_ECX[1] + uVar1 * 4) = (int)in_ECX * 0x20 + *param_3;
      uVar1 = uVar1 + 1;
    } while (uVar1 < *in_ECX);
  }
  FUN_006ba8e8();
  if (param_1._3_1_ != '\0') {
    in_ECX[8] = *param_4;
    *param_4 = *param_4 + 0x28;
    FUN_0069f148(param_1,param_2,param_3,param_4);
  }
  FUN_006ba8e8();
  local_5 = (char)((uint)in_ECX >> 0x18);
  if (local_5 != '\0') {
    in_ECX[9] = *param_4;
    *param_4 = *param_4 + 0x28;
    FUN_0069f148(param_1,param_2,param_3,param_4);
  }
  return 1;
}


