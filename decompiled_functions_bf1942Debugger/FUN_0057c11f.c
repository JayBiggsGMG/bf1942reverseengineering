/*
 * Program: BF1942_r.exe
 * Function: FUN_0057c11f
 * Entry: 0057c11f
 * Naming: address-based
 */


void FUN_0057c11f(undefined4 param_1,float param_2)

{
  int *piVar1;
  int iVar2;
  int *in_ECX;
  
  piVar1 = (int *)(**(code **)(*in_ECX + 0x78))();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x58))();
  }
  iVar2 = (**(code **)(*DAT_00c549c4 + 0x150))();
  in_ECX[0x50] = iVar2 + 100;
  if (*(float *)(in_ECX[0x13] + 0x1f8) < param_2) {
    in_ECX[0x50] = 0;
  }
  return;
}


