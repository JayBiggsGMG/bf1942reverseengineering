// Function: FUN_00830df0
// Address: 00830df0


uint __fastcall FUN_00830df0(int param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = *(int *)(param_1 + 8) - iVar1 >> 1;
  }
  uVar7 = (uint)*(ushort *)(iVar1 + -4 + iVar5 * 2);
  uVar6 = (uint)*(ushort *)(iVar1 + -2 + iVar5 * 2);
  uVar2 = *param_2;
  uVar3 = param_2[1];
  uVar4 = param_2[2];
  if ((uVar2 != uVar7) && (uVar2 != uVar6)) {
    if (((uVar3 != uVar7) && (uVar3 != uVar6)) || ((uVar4 != uVar7 && (uVar4 != uVar6)))) {
      printf("GetNextIndex: Triangle doesn\'t have all of its vertices\n");
      printf("GetNextIndex: Duplicate triangle probably got us derailed\n");
    }
    return uVar2;
  }
  if ((uVar3 == uVar7) || (uVar3 == uVar6)) {
    if ((uVar4 != uVar7) && (uVar4 != uVar6)) {
      if (((uVar2 != uVar7) && (uVar2 != uVar6)) || ((uVar3 != uVar7 && (uVar3 != uVar6)))) {
        printf("GetNextIndex: Triangle doesn\'t have all of its vertices\n");
        printf("GetNextIndex: Duplicate triangle probably got us derailed\n");
      }
      return uVar4;
    }
    if (uVar2 == uVar3) {
      return uVar2;
    }
    if (uVar2 == uVar4) {
      return uVar2;
    }
    if (uVar3 != uVar4) {
      return 0xffffffff;
    }
  }
  else if (((uVar2 != uVar7) && (uVar2 != uVar6)) || ((uVar4 != uVar7 && (uVar4 != uVar6)))) {
    printf("GetNextIndex: Triangle doesn\'t have all of its vertices\n");
    printf("GetNextIndex: Duplicate triangle probably got us derailed\n");
  }
  return uVar3;
}


