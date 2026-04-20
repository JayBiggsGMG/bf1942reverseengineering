/*
 * Program: BF1942_r.exe
 * Function: FUN_0050d2b0
 * Entry: 0050d2b0
 * Naming: address-based
 */


void FUN_0050d2b0(int param_1,int *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 local_14 [16];
  
  if (param_1 == 0) {
    (**(code **)(*DAT_00c285dc + 0x20))();
    piVar1 = (int *)thunk_FUN_004204e0();
    if (param_2 == piVar1) {
      if (param_2[0x26] != 0) {
        FUN_0056a49a();
      }
    }
    else {
      uVar2 = (**(code **)(*param_2 + 0x44))();
      iVar3 = FUN_004dd55a(uVar2);
      if (iVar3 != 0) {
        FUN_00507aef(0);
        if (*(char *)(iVar3 + 8) != '\0') {
          FUN_0051ac35(local_14);
        }
      }
    }
  }
  else if (param_1 == 1) {
    (**(code **)(*DAT_00c285dc + 0x20))();
    piVar1 = (int *)thunk_FUN_004204e0();
    if (param_2 == piVar1) {
      param_2[0x73] = 0x3f800000;
    }
    else {
      uVar2 = (**(code **)(*param_2 + 0x44))();
      iVar3 = FUN_004dd55a(uVar2);
      if (iVar3 != 0) {
        *(undefined1 *)(*(int *)(iVar3 + 0x24) + 0x118) = 1;
      }
    }
  }
  return;
}


