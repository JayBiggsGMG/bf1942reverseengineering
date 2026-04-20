/*
 * Program: BF1942_r.exe
 * Function: FUN_00646c01
 * Entry: 00646c01
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00646c01(int *param_1)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  undefined1 local_54 [48];
  undefined4 local_24;
  float local_20;
  undefined4 local_1c;
  undefined4 local_14;
  float local_10;
  undefined4 local_c;
  int *local_8;
  
  if ((_DAT_00c56f9c & 1) == 0) {
    _DAT_00c56f9c = _DAT_00c56f9c | 1;
    _DAT_00c56f90 = 0x41a00000;
    _DAT_00c56f94 = 0;
    _DAT_00c56f98 = 0x41a00000;
  }
  thunk_FUN_0042aa27();
  if (*(int **)(in_ECX + 0x8c) != (int *)0x0) {
    local_8 = (int *)(**(code **)(**(int **)(in_ECX + 0x8c) + 8))(0xadcbf4fc);
    iVar2 = (**(code **)(*param_1 + 0x5c))();
    local_14 = *(undefined4 *)(iVar2 + 0x30);
    local_10 = *(float *)(iVar2 + 0x34);
    local_c = *(undefined4 *)(iVar2 + 0x38);
    thunk_FUN_0042af41();
    FUN_00632eee(&DAT_00c56f90);
    local_20 = local_10 + *(float *)(in_ECX + 0x94);
    local_24 = local_14;
    local_1c = local_c;
    (**(code **)(**(int **)(in_ECX + 0x8c) + 0x24))(local_54);
    FUN_00695cfb();
    (**(code **)(*param_1 + 100))();
    thunk_FUN_0049d716();
    thunk_FUN_0049dd3a();
    thunk_FUN_0049daf4();
    FUN_0063ee56();
    FUN_0063eb4e();
    thunk_FUN_0049d498();
    piVar1 = local_8;
    if (local_8 != (int *)0x0) {
      (**(code **)(*DAT_00c54458 + 0x38))(param_1,1);
      (**(code **)(*piVar1 + 0xc))(param_1,0);
      (**(code **)(*DAT_00c54458 + 0x3c))();
    }
    FUN_00695daa();
  }
  return;
}


