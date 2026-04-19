// Function: FUN_004b8ce0
// Address: 004b8ce0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004b8ce0(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  if (_DAT_008c41ac < *(float *)(param_1 + 0x26c)) {
    (**(code **)(*DAT_009a9390 + 0x24))(param_2);
    piVar1 = (int *)FUN_00406840();
    if (piVar1 != (int *)0x0) {
      uVar2 = (**(code **)(*piVar1 + 0x34))();
      FUN_006ad000(uVar2);
      if (uStack_8 != 0) {
        iVar3 = 0;
        if (uStack_c != (int *)0x0) {
          iVar3 = *uStack_c;
        }
        (**(code **)(**(int **)(iVar3 + 8) + 0x4c))
                  (param_1 + 0x270,*(undefined4 *)(param_1 + 0x26c));
      }
      FUN_0073cc60();
    }
    *(undefined4 *)(param_1 + 0x26c) = 0xbf800000;
  }
  return;
}


