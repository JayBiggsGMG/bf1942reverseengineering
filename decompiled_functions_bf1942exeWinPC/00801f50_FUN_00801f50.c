// Function: FUN_00801f50
// Address: 00801f50


void __fastcall FUN_00801f50(int param_1)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  while ((puVar2 = *(undefined4 **)(param_1 + 4), puVar2 != (undefined4 *)0x0 &&
         (iVar3 = *(int *)(param_1 + 8), iVar3 - (int)puVar2 >> 3 != 0))) {
    uVar1 = *(undefined1 *)(param_1 + 0x10);
    if (8 < (int)(iVar3 - (int)puVar2 & 0xfffffff8U)) {
      uVar4 = *(undefined4 *)(iVar3 + -8);
      uVar5 = *(undefined4 *)(iVar3 + -4);
      *(undefined4 *)(iVar3 + -8) = *puVar2;
      *(undefined4 *)(iVar3 + -4) = puVar2[1];
      FUN_00800050(puVar2,uVar4,uVar5,uVar1);
    }
    if ((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 3 != 0)) {
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -8;
    }
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}


