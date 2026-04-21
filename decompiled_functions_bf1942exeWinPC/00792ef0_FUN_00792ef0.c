// Function: FUN_00792ef0
// Address: 00792ef0


void __fastcall FUN_00792ef0(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  
  if (1 < *(uint *)(param_1 + 8)) {
    puVar1 = *(undefined4 **)(param_1 + 4);
    puVar4 = (undefined4 *)0x0;
    if (puVar1 != (undefined4 *)0x0) {
      puVar4 = (undefined4 *)*puVar1;
    }
    puVar4 = (undefined4 *)*puVar4;
    while (puVar4 != puVar1) {
      puVar2 = (undefined4 *)*puVar4;
      iVar5 = 0;
      if (*(int **)(param_1 + 4) != (int *)0x0) {
        iVar5 = **(int **)(param_1 + 4);
      }
      *(undefined4 **)puVar4[1] = puVar2;
      *(int *)puVar2[1] = iVar5;
      **(undefined4 **)(iVar5 + 4) = puVar4;
      uVar3 = *(undefined4 *)(iVar5 + 4);
      *(undefined4 *)(iVar5 + 4) = puVar2[1];
      puVar2[1] = puVar4[1];
      puVar4[1] = uVar3;
      puVar4 = puVar2;
    }
  }
  return;
}


