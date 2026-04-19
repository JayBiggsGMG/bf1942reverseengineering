// Function: FUN_007362e0
// Address: 007362e0


char __fastcall FUN_007362e0(int param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  piVar2 = (int *)FUN_00722910();
  cVar1 = (**(code **)(*piVar2 + 8))();
  iVar4 = 1;
  iVar3 = (**(code **)(*DAT_00a89778 + 0x38))();
  if (1 < iVar3 + 1) {
    piVar2 = (int *)(param_1 + 0xb4);
    do {
      if (*piVar2 != 0) {
        if ((cVar1 == '\0') || (cVar1 = FUN_00790d30(), cVar1 == '\0')) {
          cVar1 = '\0';
        }
        else {
          cVar1 = '\x01';
        }
      }
      iVar4 = iVar4 + 1;
      piVar2 = piVar2 + 1;
      iVar3 = (**(code **)(*DAT_00a89778 + 0x38))();
    } while (iVar4 < iVar3 + 1);
  }
  (**(code **)(**(int **)(param_1 + 0xcc) + 0x20))();
  return cVar1;
}


