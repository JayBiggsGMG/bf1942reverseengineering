/*
 * Program: BF1942_r.exe
 * Function: FUN_00969675
 * Entry: 00969675
 * Naming: address-based
 */


uint FUN_00969675(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int in_ECX;
  uint uVar7;
  uint *in_EDX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if (iVar1 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = *(int *)(in_ECX + 8) - iVar1 >> 1;
  }
  uVar7 = (uint)*(ushort *)(iVar1 + -4 + iVar4 * 2);
  uVar5 = (uint)*(ushort *)(iVar1 + -2 + iVar4 * 2);
  uVar6 = *in_EDX;
  uVar2 = in_EDX[1];
  uVar3 = in_EDX[2];
  if ((uVar6 == uVar7) || (uVar6 == uVar5)) {
    if ((uVar2 == uVar7) || (uVar2 == uVar5)) {
      if ((uVar3 == uVar7) || (uVar3 == uVar5)) {
        if (((uVar6 != uVar2) && (uVar6 != uVar3)) && (uVar6 = uVar2, uVar2 != uVar3)) {
          uVar6 = 0xffffffff;
        }
      }
      else if (((uVar6 != uVar7) && (uVar6 != uVar5)) ||
              ((uVar6 = uVar3, uVar2 != uVar7 && (uVar2 != uVar5)))) {
        printf("GetNextIndex: Triangle doesn\'t have all of its vertices\n");
        printf("GetNextIndex: Duplicate triangle probably got us derailed\n");
        uVar6 = uVar3;
      }
    }
    else if (((uVar6 != uVar7) && (uVar6 != uVar5)) ||
            ((uVar6 = uVar2, uVar3 != uVar7 && (uVar3 != uVar5)))) {
      printf("GetNextIndex: Triangle doesn\'t have all of its vertices\n");
      printf("GetNextIndex: Duplicate triangle probably got us derailed\n");
      uVar6 = uVar2;
    }
  }
  else if (((uVar2 != uVar7) && (uVar2 != uVar5)) || ((uVar3 != uVar7 && (uVar3 != uVar5)))) {
    printf("GetNextIndex: Triangle doesn\'t have all of its vertices\n");
    printf("GetNextIndex: Duplicate triangle probably got us derailed\n");
  }
  return uVar6;
}


