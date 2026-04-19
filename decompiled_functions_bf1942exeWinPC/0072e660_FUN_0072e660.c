// Function: FUN_0072e660
// Address: 0072e660


void __fastcall FUN_0072e660(int param_1)

{
  int *piVar1;
  
  if (*(undefined4 **)(param_1 + 0x7c) == (undefined4 *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)**(undefined4 **)(param_1 + 0x7c);
  }
  if (piVar1 != *(int **)(param_1 + 0x7c)) {
    do {
      FUN_0078c050();
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)*(int *)(param_1 + 0x7c));
  }
  return;
}


