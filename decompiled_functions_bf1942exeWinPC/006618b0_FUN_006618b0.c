// Function: FUN_006618b0
// Address: 006618b0


void __fastcall FUN_006618b0(int param_1)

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
      FUN_0068b6a0();
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)*(int *)(param_1 + 0x18));
  }
  return;
}


