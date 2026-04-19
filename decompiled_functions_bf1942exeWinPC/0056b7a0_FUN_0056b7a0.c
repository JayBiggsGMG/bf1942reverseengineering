// Function: FUN_0056b7a0
// Address: 0056b7a0


void __thiscall FUN_0056b7a0(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  piVar2 = param_2;
  if ((undefined4 *)param_2[0xb] == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = *(int **)param_2[0xb];
  }
  if (piVar3 != (int *)param_2[0xb]) {
    do {
      iVar4 = piVar3[2];
      piVar1 = *(int **)(iVar4 + 0xc);
      if (((*(byte *)(piVar1 + 1) & 2) != 0) && (*(int *)(iVar4 + 0x10) != *(int *)(param_1 + 0x70))
         ) {
        *(int *)(iVar4 + 0x10) = *(int *)(param_1 + 0x70);
        iVar4 = *(int *)(piVar3[2] + 0x18);
        if ((iVar4 == 0) || (*(int *)(piVar3[2] + 0x1c) - iVar4 >> 3 != 1)) {
          (**(code **)(*piVar1 + 0x3c))();
          (**(code **)(*piVar1 + 0x44))();
        }
        param_2 = piVar1;
        FUN_00748870(&param_2);
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)piVar2[0xb]);
  }
  piVar3 = piVar2 + 2;
  if (piVar2[2] != 0) {
    iVar4 = 4;
    do {
      if (*(int *)*piVar3 != 0) {
        FUN_0056b7a0((int *)*piVar3);
      }
      piVar3 = piVar3 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  return;
}


