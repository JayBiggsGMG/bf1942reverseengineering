// Function: FUN_00551810
// Address: 00551810


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00551810(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  float *pfVar2;
  int *piVar3;
  
  puVar1 = (undefined4 *)FUN_00539950();
  *puVar1 = 0;
  pfVar2 = (float *)FUN_005399e0();
  if (_DAT_008c41ac < *pfVar2) {
    FUN_0053b090();
  }
  (**(code **)(*param_1 + 0x14))(0xffffffff);
  if (param_2 == (int *)0x0) {
    (**(code **)(_DAT_00000000 + 0x18))(param_1 + -0xb6);
    return;
  }
  piVar3 = (int *)(**(code **)(*param_2 + 8))(DAT_008dcc5c);
  (**(code **)(*piVar3 + 0x18))(param_1 + -0xb6);
  return;
}


