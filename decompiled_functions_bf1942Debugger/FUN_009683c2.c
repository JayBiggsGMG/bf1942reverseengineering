/*
 * Program: BF1942_r.exe
 * Function: FUN_009683c2
 * Entry: 009683c2
 * Naming: address-based
 */


void FUN_009683c2(int param_1,uint *param_2,undefined4 param_3,code *param_4)

{
  int iVar1;
  undefined1 *puVar2;
  uint in_EDX;
  
  if (in_EDX == 0) {
    *param_2 = 0;
  }
  else {
    if (in_EDX < 0xb) {
      iVar1 = FUN_009682ea(param_1);
      *param_2 = iVar1 - param_1;
      iVar1 = (in_EDX < (uint)(iVar1 - param_1)) - 1;
    }
    else {
      iVar1 = (*param_4)();
    }
    if (iVar1 != 0) {
      return;
    }
  }
  puVar2 = (undefined1 *)(*param_2 + param_1);
  *puVar2 = 0x21;
  puVar2[1] = 0;
  puVar2[2] = 0;
  *param_2 = *param_2 + 3;
  return;
}


