// Function: FUN_005aac30
// Address: 005aac30


void __thiscall FUN_005aac30(int param_1,char param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  *(char *)(param_1 + 0x24c9) = param_2;
  if (param_2 == '\0') {
    *(undefined4 *)(param_1 + 0x24c0) = 0;
    puVar2 = (undefined4 *)(param_1 + 0x2480);
    for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 0x200;
      puVar2 = puVar2 + 1;
    }
    *(undefined1 *)(param_1 + 0x24c8) = *(undefined1 *)(param_1 + 0x24c9);
    return;
  }
  FUN_005aa820();
  return;
}


