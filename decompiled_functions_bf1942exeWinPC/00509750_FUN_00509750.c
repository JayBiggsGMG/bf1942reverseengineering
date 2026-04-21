// Function: FUN_00509750
// Address: 00509750


void __thiscall FUN_00509750(int *param_1,undefined4 param_2,float param_3)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x78))();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x58))();
  }
  iVar2 = (**(code **)(*DAT_009a99d4 + 0x150))();
  param_1[0x50] = iVar2 + 100;
  if (*(float *)(param_1[0x13] + 0x1f8) < param_3) {
    param_1[0x50] = 0;
  }
  return;
}


