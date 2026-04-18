// Function: FUN_005059a0
// Address: 005059a0


void __fastcall FUN_005059a0(int *param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  iVar1 = param_1[0x31];
  if ((*(int *)(iVar1 + 4) != 0) && (*(int *)(iVar1 + 8) - *(int *)(iVar1 + 4) >> 2 != 0)) {
    uVar2 = param_1[0x3a] + 1U & 0x80000001;
    if ((int)uVar2 < 0) {
      uVar2 = (uVar2 - 1 | 0xfffffffe) + 1;
    }
    param_1[0x3a] = uVar2;
    param_1[0x31] = (int)(param_1 + uVar2 * 4 + 0x32);
    piVar3 = *(int **)(iVar1 + 4);
    if (piVar3 != *(int **)(iVar1 + 8)) {
      do {
        if ((((int *)*piVar3)[1] & 0x400U) != 0) {
          (**(code **)(*(int *)*piVar3 + 0x18))();
          if (*piVar3 == param_1[7]) {
            param_1[7] = 0;
          }
        }
        piVar3 = piVar3 + 1;
      } while (piVar3 != *(int **)(iVar1 + 8));
    }
    FUN_0040fd50(0,0);
    iVar1 = *(int *)(param_1[0x31] + 4);
    if ((iVar1 != 0) && (*(int *)(param_1[0x31] + 8) - iVar1 >> 2 != 0)) {
                    /* WARNING: Could not recover jumptable at 0x00505a49. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*param_1 + 0x60))();
      return;
    }
  }
  return;
}


