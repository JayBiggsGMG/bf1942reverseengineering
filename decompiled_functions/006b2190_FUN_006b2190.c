// Function: FUN_006b2190
// Address: 006b2190


void __thiscall FUN_006b2190(int param_1,int *param_2,int param_3)

{
  undefined4 *puVar1;
  
  if (*(undefined4 **)(param_1 + 0x10) == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)**(undefined4 **)(param_1 + 0x10);
  }
  while( true ) {
    if (puVar1 == *(undefined4 **)(param_1 + 0x10)) {
      *param_2 = (int)*(undefined4 **)(param_1 + 0x10);
      return;
    }
    if (*(int *)puVar1[2] == param_3) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  *param_2 = (int)puVar1;
  return;
}


