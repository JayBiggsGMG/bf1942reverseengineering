// Function: FUN_007be4b0
// Address: 007be4b0


void __thiscall FUN_007be4b0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  
  cVar2 = '\0';
  iVar3 = 0;
  do {
    if (*(int *)(param_1 + 4) <= iVar3) {
      return;
    }
    piVar1 = *(int **)(*(int *)(param_1 + 0xc) + iVar3 * 4);
    if (piVar1 != (int *)0x0) {
      if ((cVar2 == '\0') &&
         (cVar2 = (**(code **)(*piVar1 + 0x14))(param_2,param_3,param_4), cVar2 == '\0')) {
        cVar2 = (**(code **)(**(int **)(*(int *)(param_1 + 0xc) + iVar3 * 4) + 0x10))(param_2);
        if (cVar2 == '\0') goto LAB_007be4f7;
      }
      cVar2 = '\x01';
    }
LAB_007be4f7:
    iVar3 = iVar3 + 1;
    if (cVar2 != '\0') {
      return;
    }
  } while( true );
}


