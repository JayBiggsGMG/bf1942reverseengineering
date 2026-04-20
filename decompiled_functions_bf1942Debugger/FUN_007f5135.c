/*
 * Program: BF1942_r.exe
 * Function: FUN_007f5135
 * Entry: 007f5135
 * Naming: address-based
 */


void FUN_007f5135(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  if (param_1[3] != 0) {
    iVar1 = thunk_FUN_00494e6c(4);
    if (iVar1 != 0) {
      uVar2 = FUN_00833561();
      uVar2 = FUN_00833892(uVar2);
      goto LAB_007f516e;
    }
  }
  uVar2 = 0;
LAB_007f516e:
  in_ECX[3] = uVar2;
  in_ECX[4] = param_1[4];
  return;
}


