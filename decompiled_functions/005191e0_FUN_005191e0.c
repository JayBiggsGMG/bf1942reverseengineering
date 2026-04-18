// Function: FUN_005191e0
// Address: 005191e0


undefined4 * __fastcall FUN_005191e0(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 1;
    iVar5 = FUN_005091c0();
    *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(iVar5 + 0x224);
    *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(iVar5 + 0x228);
    *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(iVar5 + 0x22c);
    return (undefined4 *)(param_1 + 0xa4);
  }
  if (*(int *)(param_1 + 0x1c) == 1) {
    puVar1 = *(undefined4 **)(param_1 + 0x20);
    uVar2 = *puVar1;
    uVar3 = puVar1[1];
    uVar4 = puVar1[2];
    *(undefined1 *)(param_1 + 0xa0) = 0;
    iVar5 = FUN_005091c0();
    *(undefined4 *)(iVar5 + 0x224) = uVar2;
    *(undefined4 *)(iVar5 + 0x228) = uVar3;
    *(undefined4 *)(iVar5 + 0x22c) = uVar4;
  }
  return (undefined4 *)0x0;
}


