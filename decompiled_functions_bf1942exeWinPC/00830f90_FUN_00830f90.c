// Function: FUN_00830f90
// Address: 00830f90


undefined1 __thiscall FUN_00830f90(int param_1,int *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  
  iVar4 = *param_2;
  iVar2 = *(int *)(*(int *)(param_3 + 4) + iVar4 * 4);
  while (iVar2 != 0) {
    if (*(int *)(iVar2 + 0xc) == iVar4) {
      if (*(int *)(iVar2 + 0x10) == param_2[1]) goto LAB_00830fce;
      iVar2 = *(int *)(iVar2 + 0x14);
    }
    else {
      if (*(int *)(iVar2 + 0xc) == param_2[1]) goto LAB_00830fce;
      iVar2 = *(int *)(iVar2 + 0x18);
    }
  }
  iVar2 = 0;
LAB_00830fce:
  iVar3 = *(int *)(iVar2 + 4);
  if (iVar3 != 0) {
    if (*(int *)(param_1 + 0x20) < 0) {
      iVar3 = *(int *)(iVar3 + 0xc);
    }
    else {
      iVar3 = *(int *)(iVar3 + 0x10);
    }
    if (iVar3 == *(int *)(param_1 + 0x1c)) {
      return 1;
    }
  }
  iVar2 = *(int *)(iVar2 + 8);
  if (iVar2 != 0) {
    if (*(int *)(param_1 + 0x20) < 0) {
      bVar5 = *(int *)(iVar2 + 0xc) == *(int *)(param_1 + 0x1c);
    }
    else {
      bVar5 = *(int *)(iVar2 + 0x10) == *(int *)(param_1 + 0x1c);
    }
    if (bVar5) {
      return 1;
    }
  }
  iVar3 = FUN_00830ae0(param_2[2]);
  iVar2 = *(int *)(iVar3 + 4);
  if (iVar2 != 0) {
    if (*(int *)(param_1 + 0x20) < 0) {
      bVar5 = *(int *)(iVar2 + 0xc) == *(int *)(param_1 + 0x1c);
    }
    else {
      bVar5 = *(int *)(iVar2 + 0x10) == *(int *)(param_1 + 0x1c);
    }
    if (bVar5) {
      return 1;
    }
  }
  cVar1 = FUN_00830550(*(undefined4 *)(iVar3 + 8));
  if (cVar1 == '\0') {
    iVar4 = FUN_00830ae0(iVar4);
    cVar1 = FUN_00830550(*(undefined4 *)(iVar4 + 4));
    if ((cVar1 == '\0') && (cVar1 = FUN_00830550(*(undefined4 *)(iVar4 + 8)), cVar1 == '\0')) {
      return 0;
    }
  }
  return 1;
}


