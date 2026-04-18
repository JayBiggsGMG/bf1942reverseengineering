// Function: FUN_00486020
// Address: 00486020


void __fastcall FUN_00486020(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined4 uStack_28;
  int local_24;
  undefined1 auStack_20 [4];
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  int iStack_c;
  int iStack_8;
  
  local_24 = param_1;
  uVar2 = (**(code **)(*DAT_0097d764 + 0x7c))();
  FUN_00485dd0(uVar2);
  for (uVar4 = 0; (iStack_c != 0 && (uVar4 < (uint)(iStack_8 - iStack_c >> 2))); uVar4 = uVar4 + 1)
  {
    piVar3 = *(int **)(iStack_c + uVar4 * 4);
    iVar1 = piVar3[0x13];
    uVar2 = (**(code **)(*piVar3 + 0x34))();
    uStack_28 = *(undefined4 *)(iVar1 + 0x30c);
    piVar3 = (int *)FUN_007444a0(auStack_20,&uStack_28);
    if (*piVar3 != *(int *)(param_1 + 0x58)) {
      iVar1 = *(int *)(*piVar3 + 0x10);
      iVar5 = *(int *)(iVar1 + 0x34);
      if (iVar5 != *(int *)(iVar1 + 0x38)) {
        do {
          piVar3 = (int *)FUN_004a13f0();
          uStack_1c = uVar2;
          uStack_18 = (**(code **)(*piVar3 + 0x34))();
          uStack_14 = 0xff0000;
          FUN_005506d0(&uStack_1c);
          iVar5 = iVar5 + 4;
          param_1 = local_24;
        } while (iVar5 != *(int *)(iVar1 + 0x38));
      }
    }
  }
  *(undefined1 *)(param_1 + 0xc0) = 1;
  if (iStack_c != 0) {
    FUN_0045bb60(iStack_c);
  }
  return;
}


