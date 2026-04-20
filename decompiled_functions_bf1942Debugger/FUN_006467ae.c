/*
 * Program: BF1942_r.exe
 * Function: FUN_006467ae
 * Entry: 006467ae
 * Naming: address-based
 */


void FUN_006467ae(int *param_1)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  undefined1 local_48 [48];
  undefined4 local_18;
  float local_14;
  undefined4 uStack_10;
  int *local_8;
  
  if (*(int **)(in_ECX + 0x80) != (int *)0x0) {
    local_8 = (int *)(**(code **)(**(int **)(in_ECX + 0x80) + 8))(0xadcbf4fc);
    thunk_FUN_0042aa27();
    thunk_FUN_004a1edd(*(undefined4 *)(in_ECX + 0x38));
    iVar2 = (**(code **)(*param_1 + 0x5c))();
    local_18 = *(undefined4 *)(iVar2 + 0x30);
    uStack_10 = *(undefined4 *)(iVar2 + 0x38);
    local_14 = *(float *)(iVar2 + 0x34) + *(float *)(in_ECX + 0x34);
    (**(code **)(**(int **)(in_ECX + 0x80) + 0x24))(local_48);
    FUN_00695cfb();
    thunk_FUN_0049de86();
    (**(code **)(**(int **)(in_ECX + 0x7c) + 100))();
    thunk_FUN_0049d716();
    thunk_FUN_0049dd3a();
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


