// Function: FUN_00674ce0
// Address: 00674ce0


void FUN_00674ce0(uint param_1,int param_2)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  
  iVar5 = param_2;
  iVar3 = param_1;
  for (uVar6 = 0;
      (*(int *)(iVar3 + 4) != 0 && (uVar6 < (uint)(*(int *)(iVar3 + 8) - *(int *)(iVar3 + 4) >> 2)))
      ; uVar6 = uVar6 + 1) {
    iVar1 = *(int *)(iVar5 + 4);
    param_1 = uVar6 | 0x20000000;
    if ((iVar1 == 0) ||
       ((uint)(*(int *)(iVar5 + 0xc) - iVar1 >> 2) <= (uint)(*(int *)(iVar5 + 8) - iVar1 >> 2))) {
      FUN_0056dcd0(*(undefined4 *)(iVar5 + 8),1,&param_1);
    }
    else {
      puVar2 = *(uint **)(iVar5 + 8);
      if (puVar2 != (uint *)0x0) {
        *puVar2 = param_1;
      }
      *(uint **)(iVar5 + 8) = puVar2 + 1;
    }
    FUN_006746d0(*(undefined4 *)(*(int *)(iVar3 + 4) + uVar6 * 4),iVar5);
  }
  iVar3 = *(int *)(iVar5 + 4);
  param_1 = 0xffffffff;
  if ((iVar3 != 0) &&
     ((uint)(*(int *)(iVar5 + 8) - iVar3 >> 2) < (uint)(*(int *)(iVar5 + 0xc) - iVar3 >> 2))) {
    puVar4 = *(undefined4 **)(iVar5 + 8);
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = 0xffffffff;
    }
    *(undefined4 **)(iVar5 + 8) = puVar4 + 1;
    return;
  }
  FUN_0056dcd0(*(undefined4 *)(iVar5 + 8),1,&param_1);
  return;
}


