// Function: FUN_005a8e80
// Address: 005a8e80


void FUN_005a8e80(int param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + param_3 * 4);
  if (iVar4 != 0) {
    uVar1 = *(uint *)(iVar4 + 8);
    uVar2 = *(uint *)(param_2 + 8);
    *(uint *)(param_2 + 8) = uVar2 + uVar1;
    *(uint *)(param_2 + 0xc) =
         *(int *)(param_2 + 0xc) + *(int *)(iVar4 + 0xc) + (uint)CARRY4(uVar2,uVar1);
    *(int *)(param_2 + 0x30) =
         *(int *)(param_2 + 0x30) + *(int *)(*(int *)(param_1 + param_3 * 4) + 0x30);
  }
  iVar4 = 0;
  do {
    iVar3 = *(int *)(param_1 + iVar4 * 4);
    if ((iVar3 != 0) && (iVar3 = iVar3 + 0x40, iVar3 != 0)) {
      FUN_005a8e80(iVar3,param_2,param_3);
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 < 0x100);
  return;
}


