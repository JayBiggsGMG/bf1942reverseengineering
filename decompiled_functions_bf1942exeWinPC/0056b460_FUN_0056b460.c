// Function: FUN_0056b460
// Address: 0056b460


void __thiscall FUN_0056b460(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  
  piVar2 = param_2;
  if ((undefined4 *)param_2[0xb] == (undefined4 *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = *(int **)param_2[0xb];
  }
  if (piVar4 != (int *)param_2[0xb]) {
    do {
      if (*(int *)(piVar4[2] + 0x10) != *(int *)(param_1 + 0x70)) {
        *(int *)(piVar4[2] + 0x10) = *(int *)(param_1 + 0x70);
        piVar1 = *(int **)(piVar4[2] + 0xc);
        if ((*(undefined4 **)(param_1 + 0x28) == (undefined4 *)0x0) ||
           (cVar3 = (**(code **)**(undefined4 **)(param_1 + 0x28))(piVar1), cVar3 != '\0')) {
          iVar5 = *(int *)(piVar4[2] + 0x18);
          if ((iVar5 == 0) || (*(int *)(piVar4[2] + 0x1c) - iVar5 >> 3 != 1)) {
            (**(code **)(*piVar1 + 0x3c))();
            (**(code **)(*piVar1 + 0x44))();
          }
          param_2 = piVar1;
          FUN_00748870(&param_2);
        }
      }
      piVar4 = (int *)*piVar4;
    } while (piVar4 != (int *)piVar2[0xb]);
  }
  piVar4 = piVar2 + 2;
  if (piVar2[2] != 0) {
    iVar5 = 4;
    do {
      if (*(int *)*piVar4 != 0) {
        FUN_0056b460((int *)*piVar4);
      }
      piVar4 = piVar4 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  return;
}


