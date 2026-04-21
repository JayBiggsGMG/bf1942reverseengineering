// Function: FUN_007a20e0
// Address: 007a20e0


void FUN_007a20e0(int param_1)

{
  int *piVar1;
  
  if (param_1 != 0) {
    if (*(undefined4 **)(param_1 + 0x2c) == (undefined4 *)0x0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)**(undefined4 **)(param_1 + 0x2c);
    }
    if (piVar1 != *(int **)(param_1 + 0x2c)) {
      do {
        FUN_007a20e0(piVar1[2]);
        piVar1 = (int *)*piVar1;
      } while (piVar1 != (int *)*(int *)(param_1 + 0x2c));
    }
    FUN_007a17c0();
    FUN_0045bb60(param_1);
  }
  return;
}


