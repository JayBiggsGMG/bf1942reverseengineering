// Function: FUN_0073f5d0
// Address: 0073f5d0


void __thiscall FUN_0073f5d0(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  
  iVar3 = param_2;
  iVar5 = *(int *)(param_1 + 0x180 + param_2 * 4);
  if (*(char *)(iVar5 + param_3) != '\0') {
    *(undefined1 *)(iVar5 + param_3) = 0;
    iVar5 = param_3 * 0xc;
    puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x18c + param_2 * 4) + 4 + iVar5);
    if (puVar1 == (undefined4 *)0x0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *puVar1;
    }
    FUN_0078ffe0(&param_2,uVar4,puVar1);
    iVar2 = *(int *)(param_1 + 0x194 + iVar3 * 4);
    iVar6 = iVar2 + iVar5;
    FUN_0073edd0(*(undefined4 *)(*(int *)(iVar2 + 4 + iVar5) + 4));
    *(int *)(*(int *)(iVar6 + 4) + 4) = *(int *)(iVar6 + 4);
    *(undefined4 *)(iVar6 + 8) = 0;
    *(undefined4 *)*(undefined4 *)(iVar6 + 4) = *(undefined4 *)(iVar6 + 4);
    *(int *)(*(int *)(iVar6 + 4) + 8) = *(int *)(iVar6 + 4);
    iVar2 = *(int *)(param_1 + 0x19c + iVar3 * 4);
    iVar6 = iVar2 + iVar5;
    FUN_0073c790(*(undefined4 *)(*(int *)(iVar2 + 4 + iVar5) + 4));
    *(int *)(*(int *)(iVar6 + 4) + 4) = *(int *)(iVar6 + 4);
    *(undefined4 *)(iVar6 + 8) = 0;
    *(undefined4 *)*(undefined4 *)(iVar6 + 4) = *(undefined4 *)(iVar6 + 4);
    *(int *)(*(int *)(iVar6 + 4) + 8) = *(int *)(iVar6 + 4);
    FUN_0073ee70(iVar3,*(int *)(param_1 + 0x18c + iVar3 * 4) + iVar5,
                 *(int *)(param_1 + 0x194 + iVar3 * 4) + iVar5,
                 *(int *)(param_1 + 0x19c + iVar3 * 4) + iVar5,1 << ((byte)param_3 & 0x1f));
  }
  return;
}


