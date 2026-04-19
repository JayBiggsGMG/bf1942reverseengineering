// Function: FUN_0054ec00
// Address: 0054ec00


void __thiscall FUN_0054ec00(int param_1,undefined4 param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  if (*(char *)(*(int *)(param_1 + -0xd0) + 0x27c) == '\0') {
    if (*(int *)(param_1 + 8) == 0) {
      iVar3 = FUN_0045baf0(0x44);
      if (iVar3 == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = FUN_006127f0();
      }
      *(undefined4 *)(param_1 + 8) = uVar5;
      (**(code **)(*(int *)(param_1 + -0x11c) + 0x28))(0x2000,0);
    }
    cVar1 = FUN_00613480(param_2);
    if (cVar1 != '\0') {
      (**(code **)(*(int *)(param_1 + -0x11c) + 0x48))(0,0);
    }
  }
  else {
    piVar2 = (int *)(**(code **)(*(int *)(param_1 + -0x11c) + 0x78))();
    if (piVar2 != (int *)0x0) {
      iVar3 = (**(code **)(*piVar2 + 0x78))();
      if (iVar3 != 0) {
        iVar4 = (**(code **)(**(int **)(iVar3 + 0x4c) + 0xc))();
        if (iVar4 == DAT_008dcd30) {
                    /* WARNING: Could not recover jumptable at 0x0054ec54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*(int *)(iVar3 + 0x11c) + 0x14))();
          return;
        }
      }
    }
  }
  return;
}


