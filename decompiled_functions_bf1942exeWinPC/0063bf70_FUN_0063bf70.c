// Function: FUN_0063bf70
// Address: 0063bf70


void __fastcall FUN_0063bf70(int param_1)

{
  int *piVar1;
  
  if (*(undefined4 **)(param_1 + 0xc) == (undefined4 *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)**(undefined4 **)(param_1 + 0xc);
  }
  if (piVar1 != *(int **)(param_1 + 0xc)) {
    do {
      FUN_0063be00();
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)*(int *)(param_1 + 0xc));
  }
  return;
}


