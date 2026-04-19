// Function: FUN_00746750
// Address: 00746750


undefined4 __thiscall FUN_00746750(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if (*(char *)(param_1 + 0x50) != '\0') {
    *(undefined4 *)(param_1 + 0x44) = *param_2;
    *(undefined1 *)(param_1 + 0xa0) = *(undefined1 *)(param_2 + 1);
    puVar1 = *(undefined4 **)(param_1 + 0x8c);
    if (puVar1 == (undefined4 *)0x0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *puVar1;
    }
    FUN_0078ffe0(&param_2,uVar2,puVar1);
    FUN_007425b0();
    return 1;
  }
  return 0;
}


