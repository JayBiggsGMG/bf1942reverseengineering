// Function: FUN_00800590
// Address: 00800590


void __fastcall FUN_00800590(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  uVar1 = *(undefined1 *)(param_1 + 0x10);
  iVar2 = *(int *)(param_1 + 8);
  puVar3 = *(undefined4 **)(param_1 + 4);
  if (8 < (int)(iVar2 - (int)puVar3 & 0xfffffff8U)) {
    uVar4 = *(undefined4 *)(iVar2 + -4);
    uVar5 = *(undefined4 *)(iVar2 + -8);
    *(undefined4 *)(iVar2 + -8) = *puVar3;
    *(undefined4 *)(iVar2 + -4) = puVar3[1];
    FUN_00800050(puVar3,uVar5,uVar4,uVar1);
  }
  if ((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 3 != 0)) {
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -8;
  }
  return;
}


