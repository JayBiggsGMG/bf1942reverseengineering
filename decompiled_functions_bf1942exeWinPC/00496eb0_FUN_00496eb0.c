// Function: FUN_00496eb0
// Address: 00496eb0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00496eb0(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 unaff_retaddr;
  int local_8;
  undefined4 local_4;
  
  local_8 = 0;
  FUN_00582610(&local_8,2);
  iVar2 = FUN_005829e0(0x10);
  if (local_8 == 1) {
    FUN_00582af0();
    local_4 = FUN_005829e0(0xb);
    if (*(char *)(param_2 + 0x20) != '\0') {
      *(undefined4 *)(param_2 + 0x24) = 0;
      *(undefined1 *)(param_2 + 0x20) = 0;
      return 0;
    }
    iVar3 = iVar2;
    iVar5 = (**(code **)(*DAT_009a9390 + 0x28))();
    if (iVar5 == 0) {
      cVar1 = FUN_00582930(local_8);
      if (cVar1 != '\0') {
        return 1;
      }
    }
    else {
      if (*(char *)(**(int **)(*(int *)(iVar5 + 0x10) + 4) + 0xc) == '\0') {
        iVar2 = (**(code **)(*DAT_009a9390 + 0x24))(iVar2);
        if (iVar2 != 0) {
          FUN_00406820();
          FUN_004b7770();
        }
        *(undefined1 *)(**(int **)(*(int *)(iVar5 + 0x10) + 4) + 0xc) = 1;
        unaff_retaddr = 1;
      }
      iVar2 = FUN_00582900();
      cVar1 = (**(code **)(*DAT_009a9390 + 0x38))
                        (param_2,iVar5,
                         (float)((float10)*(double *)(param_1 + 0x78) * (float10)_DAT_008d1a40),
                         unaff_retaddr,0);
      if (cVar1 == '\0') {
        return 0;
      }
      iVar5 = FUN_00582900();
      if (iVar5 - iVar2 == iVar3) {
        return 1;
      }
    }
  }
  else if (local_8 != 2) {
    if ((local_8 != 3) || (iVar2 = (**(code **)(*DAT_009a9390 + 0x28))(iVar2), iVar2 == 0)) {
      return 1;
    }
    iVar3 = (**(code **)(*DAT_009a9390 + 0x24))(*(undefined2 *)(iVar2 + 4));
    if (iVar3 != 0) {
      iVar5 = *(int *)(**(int **)(*(int *)(iVar2 + 0x10) + 4) + 0x18);
      if ((iVar5 == 0) || (iVar5 = *(int *)(iVar5 + 4), iVar5 < 0)) {
        if ((*(int *)(iVar3 + 0x50) != 0) ||
           ((iVar5 = (**(code **)(**(int **)(param_1 + 0xe4) + 0x38))(), iVar5 == 0 ||
            (iVar5 = FUN_00508de0(), iVar3 == iVar5)))) goto LAB_00496f8e;
      }
      else {
        piVar4 = (int *)(**(code **)(*DAT_0097d76c + 0x18))(iVar5);
        if ((piVar4 == (int *)0x0) ||
           ((cVar1 = (**(code **)(*piVar4 + 0x50))(), cVar1 == '\0' || (*(int *)(iVar3 + 0x50) != 0)
            ))) goto LAB_00496f8e;
      }
      FUN_00406820();
      FUN_004b77a0();
    }
LAB_00496f8e:
    *(undefined1 *)(**(int **)(*(int *)(iVar2 + 0x10) + 4) + 0xc) = 0;
    return 1;
  }
  *(undefined4 *)(param_1 + 0x10) = 2;
  return 0;
}


