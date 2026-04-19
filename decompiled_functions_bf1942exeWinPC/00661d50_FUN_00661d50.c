// Function: FUN_00661d50
// Address: 00661d50


void __thiscall FUN_00661d50(int param_1,char param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  (**(code **)(**(int **)(param_1 + 0x3c) + 0x14))
            (param_2,param_3,param_1 + 0x6c,param_1 + 0x14,param_4);
  if ((*(int *)(param_1 + 0xb8) != 0) && (param_2 != '\0')) {
    puVar1 = *(undefined4 **)(param_1 + 0x18);
    if (puVar1 == (undefined4 *)0x0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *puVar1;
    }
    FUN_0078ffe0(&stack0xfffffff0,uVar2,puVar1);
    FUN_00408bb0(param_1 + 0xb8);
  }
  return;
}


