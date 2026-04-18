// Function: FUN_00736ab0
// Address: 00736ab0


void __fastcall FUN_00736ab0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar4 = 1;
  iVar1 = (**(code **)(*DAT_00a89778 + 0x38))();
  if (1 < iVar1 + 1) {
    puVar3 = (undefined4 *)(param_1 + 0xb8);
    do {
      uVar2 = FUN_007a0130(*(undefined4 *)(param_1 + 200),0,0,DAT_00959358,DAT_0095935c);
      *puVar3 = uVar2;
      iVar4 = iVar4 + 1;
      puVar3 = puVar3 + 1;
      iVar1 = (**(code **)(*DAT_00a89778 + 0x38))();
    } while (iVar4 < iVar1 + 1);
  }
  return;
}


