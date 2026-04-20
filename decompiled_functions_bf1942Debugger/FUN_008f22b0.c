/*
 * Program: BF1942_r.exe
 * Function: FUN_008f22b0
 * Entry: 008f22b0
 * Naming: address-based
 */


undefined1 FUN_008f22b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,float param_4)

{
  int iVar1;
  char cVar2;
  int *in_ECX;
  
  cVar2 = FUN_008ffc1d(param_1,param_2,param_3,param_4);
  if (cVar2 == '\0') {
    return 0;
  }
  param_4 = param_4 + (float)in_ECX[9];
  in_ECX[9] = (int)param_4;
  if (*(char *)((int)in_ECX + 0x3a) == '\0') {
    if (0.4 <= param_4) {
      in_ECX[9] = -0x41333333;
    }
  }
  else if (0.8 <= param_4) {
    in_ECX[9] = -0x40b33333;
  }
  iVar1 = in_ECX[0xd];
  if (iVar1 != 0) {
    if (iVar1 == 1) {
      (**(code **)(*in_ECX + 0x74))(param_1,param_3,param_2,in_ECX[0xb],1,1);
    }
    else {
      if (iVar1 != 2) {
        return 1;
      }
      (**(code **)(*in_ECX + 0x80))(param_1,param_3,param_2,in_ECX[0xc],1,1);
    }
    in_ECX[0xd] = 0;
  }
  return 1;
}


