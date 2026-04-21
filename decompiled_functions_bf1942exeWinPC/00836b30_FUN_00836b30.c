// Function: FUN_00836b30
// Address: 00836b30


void __fastcall FUN_00836b30(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  
  if (*(undefined4 **)(param_1 + 0x5c) == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)**(undefined4 **)(param_1 + 0x5c);
  }
  if (piVar3 != *(int **)(param_1 + 0x5c)) {
    do {
      iVar1 = piVar3[2];
      if (iVar1 == 0) {
        (**(code **)(**(int **)(param_1 + 8) + 0x3c))
                  (*(int **)(param_1 + 8),*(undefined4 *)(param_1 + 0x20));
LAB_00836b8a:
        piVar4 = (int *)*piVar3;
        if (piVar3 != *(int **)(param_1 + 0x5c)) {
          *(int **)piVar3[1] = piVar4;
          *(int *)(*piVar3 + 4) = piVar3[1];
          FUN_0045bb60(piVar3);
          *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + -1;
        }
      }
      else {
        if (iVar1 == 1) {
          (**(code **)(**(int **)(param_1 + 8) + 0x44))
                    (*(int **)(param_1 + 8),*(undefined4 *)(param_1 + 0x2c));
          goto LAB_00836b8a;
        }
        if (iVar1 == 2) {
          piVar4 = *(int **)(param_1 + 8);
          iVar1 = *piVar4;
          uVar2 = FUN_00804af0();
          (**(code **)(iVar1 + 0x44))(piVar4,uVar2);
          goto LAB_00836b8a;
        }
        piVar4 = (int *)*piVar3;
      }
      piVar3 = piVar4;
    } while (piVar4 != *(int **)(param_1 + 0x5c));
  }
  return;
}


