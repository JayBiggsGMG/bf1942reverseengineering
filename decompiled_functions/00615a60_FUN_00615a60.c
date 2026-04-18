// Function: FUN_00615a60
// Address: 00615a60


int __fastcall FUN_00615a60(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uStack_4;
  
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined1 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  uStack_4 = param_1;
  FUN_006530c0((int)&uStack_4 + 3,(int)&uStack_4 + 3);
  *(undefined4 *)(param_1 + 0x430) = 0;
  puVar2 = (undefined4 *)(param_1 + 0x24);
  for (iVar1 = 0x100; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0xffffffff;
    puVar2 = puVar2 + 1;
  }
  return param_1;
}


