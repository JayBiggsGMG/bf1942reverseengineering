/*
 * Program: BF1942_r.exe
 * Function: FUN_00522df3
 * Entry: 00522df3
 * Naming: address-based
 */


void FUN_00522df3(undefined4 param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  undefined4 local_c;
  undefined4 local_8;
  
  if (0.0 < *(float *)(in_ECX + 0x26c)) {
    (**(code **)(*DAT_00c54380 + 0x24))(param_1);
    piVar1 = (int *)thunk_FUN_004202ba();
    if (piVar1 != (int *)0x0) {
      uVar2 = (**(code **)(*piVar1 + 0x34))();
      FUN_00515bc4(uVar2);
      if (local_8 != 0) {
        iVar3 = 0;
        if (local_c != (int *)0x0) {
          iVar3 = *local_c;
        }
        (**(code **)(**(int **)(iVar3 + 8) + 0x4c))(in_ECX + 0x270,*(undefined4 *)(in_ECX + 0x26c));
      }
      FUN_0051300e();
    }
    *(undefined4 *)(in_ECX + 0x26c) = 0xbf800000;
  }
  return;
}


