// Function: FUN_004a8dc0
// Address: 004a8dc0


void __fastcall FUN_004a8dc0(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  if ((*(int *)(DAT_00971eac + 0x218) == 0) || (*(char *)(param_1 + 0x100) != '\0')) {
    iVar2 = (**(code **)(*DAT_0097d76c + 0x30))();
    piVar1 = *(int **)(iVar2 + 4);
    if (piVar1 == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)*piVar1;
    }
    if (piVar4 != piVar1) {
      iVar3 = FUN_00406a20();
      *(int *)(iVar3 + 0x11c) = *(int *)(iVar3 + 0x11c) + 1;
      piVar4 = (int *)*piVar4;
    }
    if (piVar4 != *(int **)(iVar2 + 4)) {
      iVar3 = FUN_00406a20();
      *(int *)(iVar3 + 0x120) = *(int *)(iVar3 + 0x120) + 1;
      if (*piVar4 != *(int *)(iVar2 + 4)) {
        iVar2 = FUN_00406a20();
        *(int *)(iVar2 + 0x124) = *(int *)(iVar2 + 0x124) + 1;
      }
    }
  }
  return;
}


