// Function: FUN_0078c000
// Address: 0078c000


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __thiscall FUN_0078c000(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  
  FUN_00722910();
  piVar1 = (int *)FUN_00722b80(*(undefined4 *)(param_1 + 0x3c));
  iVar2 = (**(code **)(*piVar1 + 4))();
  if (iVar2 != 0) {
    return (float10)_DAT_008c41e8;
  }
  if (piVar1[param_4 + 0x1c] == *(int *)(param_1 + 0x5c)) {
    return (float10)_DAT_008c53c8;
  }
  return (float10)_DAT_008c41e8;
}


