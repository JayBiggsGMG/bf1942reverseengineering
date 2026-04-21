// Function: FUN_0064b180
// Address: 0064b180


void __thiscall FUN_0064b180(int param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = (int *)0x0;
  if (*(undefined4 **)(param_1 + 0x18) != (undefined4 *)0x0) {
    piVar1 = (int *)**(undefined4 **)(param_1 + 0x18);
  }
  do {
    if (piVar1 == *(int **)(param_1 + 0x18)) {
LAB_0064b1c8:
      if (*(int *)(param_1 + 0x1c) == 0) {
        FUN_0064b080();
      }
      return;
    }
    if (piVar1[2] == param_2) {
      if (piVar1 != *(int **)(param_1 + 0x18)) {
        *(int *)piVar1[1] = *piVar1;
        *(int *)(*piVar1 + 4) = piVar1[1];
        FUN_0045bb60(piVar1);
        *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + -1;
      }
      goto LAB_0064b1c8;
    }
    piVar1 = (int *)*piVar1;
  } while( true );
}


