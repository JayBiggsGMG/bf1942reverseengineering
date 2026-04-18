// Function: FUN_007454f0
// Address: 007454f0


void __fastcall FUN_007454f0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = *(int *)(param_1 + 0x194);
  FUN_007f9b20();
  FUN_007f9b20();
  *(undefined4 *)(iVar1 + 0xc) = 3;
  *(undefined4 *)(iVar1 + 8) = 0;
  *(undefined4 *)(iVar1 + 4) = 0;
  *(undefined4 *)(iVar1 + 0x98) = 0;
  iVar1 = *(int *)(param_1 + 0x198);
  FUN_007f9b20();
  FUN_007f9b20();
  *(undefined4 *)(iVar1 + 0xc) = 3;
  *(undefined4 *)(iVar1 + 8) = 0;
  *(undefined4 *)(iVar1 + 4) = 0;
  *(undefined4 *)(iVar1 + 0x98) = 0;
  iVar1 = *(int *)(param_1 + 0x19c);
  FUN_007f9b20();
  FUN_007f9b20();
  *(undefined4 *)(iVar1 + 0xc) = 3;
  *(undefined4 *)(iVar1 + 8) = 0;
  *(undefined4 *)(iVar1 + 4) = 0;
  *(undefined4 *)(iVar1 + 0x98) = 0;
  iVar1 = *(int *)(param_1 + 0x1a0);
  FUN_007f9b20();
  FUN_007f9b20();
  *(undefined4 *)(iVar1 + 0xc) = 3;
  *(undefined4 *)(iVar1 + 8) = 0;
  *(undefined4 *)(iVar1 + 4) = 0;
  *(undefined4 *)(iVar1 + 0x98) = 0;
  if ((*(int *)(param_1 + 0x18c) != 0) && (*(int *)(param_1 + 0x1d4) != -1)) {
    (**(code **)(*DAT_00a89cd8 + 0x5c))((undefined4 *)(param_1 + 0x1d4));
    *(undefined4 *)(param_1 + 0x1d4) = 0xffffffff;
  }
  *(undefined4 *)(param_1 + 0x18c) = 0;
  *(undefined4 *)(param_1 + 400) = *(undefined4 *)(param_1 + 0x194);
  puVar2 = *(undefined4 **)(param_1 + 0x218);
  *puVar2 = 0;
  puVar2[1] = 0;
  return;
}


