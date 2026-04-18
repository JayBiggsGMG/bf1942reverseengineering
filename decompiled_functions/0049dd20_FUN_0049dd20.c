// Function: FUN_0049dd20
// Address: 0049dd20


undefined4 * __fastcall FUN_0049dd20(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 1;
    FUN_00484960();
    FUN_00485b50();
    puVar4 = (undefined4 *)FUN_00484e80();
    *(undefined4 *)(param_1 + 0xa4) = *puVar4;
    *(undefined4 *)(param_1 + 0xa8) = puVar4[1];
    *(undefined4 *)(param_1 + 0xac) = puVar4[2];
    return (undefined4 *)(param_1 + 0xa4);
  }
  if (*(int *)(param_1 + 0x1c) == 1) {
    puVar4 = *(undefined4 **)(param_1 + 0x20);
    uVar1 = *puVar4;
    uVar2 = puVar4[1];
    uVar3 = puVar4[2];
    *(undefined1 *)(param_1 + 0xa0) = 0;
    FUN_00484960();
    iVar5 = FUN_00485b50();
    *(undefined4 *)(iVar5 + 4) = uVar1;
    *(undefined4 *)(iVar5 + 8) = uVar2;
    *(undefined4 *)(iVar5 + 0xc) = uVar3;
  }
  return (undefined4 *)0x0;
}


