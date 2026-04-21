// Function: FUN_00503a60
// Address: 00503a60


void __thiscall FUN_00503a60(int param_1,float param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  *(float *)(param_1 + 0x160) = param_2 + *(float *)(param_1 + 0x160);
  if (*(int *)(param_1 + 0x16c) != 0) {
    if (*(undefined4 **)(param_1 + 0x168) == (undefined4 *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)**(undefined4 **)(param_1 + 0x168);
    }
    if (piVar3 != *(int **)(param_1 + 0x168)) {
      do {
        if (*(float *)(param_1 + 0x160) < (float)piVar3[2]) {
          return;
        }
        piVar1 = (int *)piVar3[3];
        iVar2 = piVar3[4];
        if (piVar3 != *(int **)(param_1 + 0x168)) {
          *(int *)piVar3[1] = *piVar3;
          *(int *)(*piVar3 + 4) = piVar3[1];
          FUN_0045bb60(piVar3);
          *(int *)(param_1 + 0x16c) = *(int *)(param_1 + 0x16c) + -1;
        }
        (**(code **)(*piVar1 + 0x98))(iVar2,0);
        piVar3 = (int *)0x0;
        if (*(undefined4 **)(param_1 + 0x168) != (undefined4 *)0x0) {
          piVar3 = (int *)**(undefined4 **)(param_1 + 0x168);
        }
      } while (piVar3 != *(int **)(param_1 + 0x168));
    }
  }
  return;
}


