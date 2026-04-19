// Function: FUN_00742270
// Address: 00742270


void __fastcall FUN_00742270(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = *(int *)(param_1 + 0x10);
  while (iVar1 != 0) {
    puVar2 = *(undefined4 **)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 0x10) = *puVar2;
    FUN_0045bb60(puVar2);
    iVar1 = *(int *)(param_1 + 0x10);
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}


