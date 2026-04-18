// Function: FUN_00565540
// Address: 00565540


void __thiscall FUN_00565540(int param_1,char param_2)

{
  undefined4 *puVar1;
  
  *(char *)(param_1 + 500) = param_2;
  if (param_2 != '\0') {
    puVar1 = *(undefined4 **)(param_1 + 0x1fc);
    if (puVar1 == (undefined4 *)0x0) {
      FUN_0078ffe0(&param_2,0,0);
      return;
    }
    FUN_0078ffe0(&param_2,*puVar1,puVar1);
  }
  return;
}


