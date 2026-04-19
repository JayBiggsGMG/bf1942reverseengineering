// Function: FUN_007a5000
// Address: 007a5000


undefined4 * __thiscall
FUN_007a5000(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  FUN_007a58f0();
  *param_1 = &PTR_FUN_00939f90;
  param_1[4] = 1;
  param_1[0xe] = param_2;
  param_1[2] = param_3;
  param_1[0xf] = param_4;
  iVar2 = 0;
  iVar1 = (**(code **)(*DAT_00a89778 + 0x38))();
  if (0 < iVar1 + 1) {
    puVar3 = param_1 + 0xb;
    do {
      *puVar3 = 0xffffffff;
      iVar2 = iVar2 + 1;
      puVar3 = puVar3 + 1;
      iVar1 = (**(code **)(*DAT_00a89778 + 0x38))();
    } while (iVar2 < iVar1 + 1);
  }
  puVar3 = param_1 + 5;
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  return param_1;
}


