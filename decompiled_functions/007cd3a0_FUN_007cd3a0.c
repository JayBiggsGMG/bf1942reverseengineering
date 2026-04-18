// Function: FUN_007cd3a0
// Address: 007cd3a0


int __fastcall FUN_007cd3a0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  iVar1 = FUN_0045baf0(4);
  *(int *)(param_1 + 4) = iVar1;
  *(int *)(param_1 + 8) = iVar1;
  *(int *)(param_1 + 0xc) = iVar1 + 4;
  puVar2 = (undefined4 *)FUN_00401000(4,iVar1);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = 0;
  }
  *(int *)(param_1 + 8) = iVar1 + 4;
  FUN_007470e0(0xfa1);
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined1 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x880) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0x3f1;
  *(undefined4 *)(param_1 + 0x5c) = 0x4000;
  piVar4 = (int *)(param_1 + 0x38);
  iVar1 = 8;
  do {
    iVar3 = rand();
    *piVar4 = iVar3;
    piVar4 = piVar4 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  FUN_007470e0(0x4000);
  FUN_007ccc90();
  return param_1;
}


