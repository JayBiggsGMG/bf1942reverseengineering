// Function: FUN_007f9f60
// Address: 007f9f60


uint FUN_007f9f60(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = DAT_00a8fc64 + DAT_00a8fc68;
  iVar1 = iVar5 + -1;
  uVar3 = (int)(iVar1 + (iVar1 >> 0x1f & 3U)) >> 2;
  iVar6 = uVar3 * -4;
  if (DAT_00a8fc60 <= uVar3) {
    uVar3 = uVar3 - DAT_00a8fc60;
  }
  piVar2 = *(int **)(*(int *)(DAT_00a8fc5c + uVar3 * 4) + (iVar1 + iVar6) * 4);
  iVar6 = iVar5 + -1;
  uVar3 = (int)(iVar6 + (iVar6 >> 0x1f & 3U)) >> 2;
  iVar1 = uVar3 * -4;
  if (DAT_00a8fc60 <= uVar3) {
    uVar3 = uVar3 - DAT_00a8fc60;
  }
  uVar3 = (**(code **)(**(int **)(*(int *)(DAT_00a8fc5c + uVar3 * 4) + (iVar6 + iVar1) * 4) + 0x30))
                    ();
  uVar4 = (**(code **)(*piVar2 + 0x2c))();
  if (uVar4 == uVar3) {
    if (DAT_00a8fc68 < 2) {
      return 1;
    }
    uVar4 = FUN_007f9db0(iVar5);
  }
  return uVar4 & 0xffffff00;
}


