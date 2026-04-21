// Function: FUN_00654af0
// Address: 00654af0


void __fastcall FUN_00654af0(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 local_4;
  
  local_4 = 0;
  if (*(int *)(param_1 + 0x34) != 0) {
    iVar2 = 0;
    do {
      iVar3 = *(int *)(param_1 + 0x30) + iVar2;
      if (*(char *)(*(int *)(param_1 + 0x30) + 0x4c + iVar2) == '\0') {
        piVar1 = *(int **)(iVar3 + 0x54);
        if (piVar1 != (int *)0x0) {
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 4))();
            *(undefined4 *)(iVar3 + 0x54) = 0;
          }
          if (*(int **)(iVar3 + 0x54) != (int *)0x0) {
            (**(code **)(**(int **)(iVar3 + 0x54) + 4))();
            *(undefined4 *)(iVar3 + 0x54) = 0;
          }
          *(undefined4 *)(iVar3 + 0x54) = 0;
        }
        FUN_006546e0(iVar3,0x3f800000,0x3f800000);
      }
      local_4 = local_4 + 1;
      iVar2 = iVar2 + 0x58;
    } while (local_4 < *(uint *)(param_1 + 0x34));
  }
  return;
}


