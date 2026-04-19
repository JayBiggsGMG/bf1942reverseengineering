// Function: FUN_0064e5c0
// Address: 0064e5c0


void __fastcall FUN_0064e5c0(int param_1)

{
  int *piVar1;
  
  if (*(undefined4 **)(param_1 + 0x18) == (undefined4 *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)**(undefined4 **)(param_1 + 0x18);
  }
  if (piVar1 != *(int **)(param_1 + 0x18)) {
    do {
      (**(code **)(*(int *)piVar1[2] + 0x50))();
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)*(int *)(param_1 + 0x18));
  }
  return;
}


