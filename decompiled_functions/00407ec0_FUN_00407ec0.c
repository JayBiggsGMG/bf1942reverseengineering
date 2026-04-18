// Function: FUN_00407ec0
// Address: 00407ec0


void __thiscall FUN_00407ec0(int param_1,undefined4 *param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 auStack_f8 [4];
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  uint uStack_18;
  
  piVar3 = *(int **)(param_1 + 100);
  if (piVar3 != (int *)0x0) {
    if (piVar3 != *(int **)(param_1 + 0x98)) {
      if (*(int **)(param_1 + 0x68) != (int *)0x0) {
        cVar1 = (**(code **)(**(int **)(param_1 + 0x68) + 0x40))();
        if (cVar1 == '\x01') {
          puVar4 = auStack_f8;
          for (iVar2 = 0x3c; iVar2 != 0; iVar2 = iVar2 + -1) {
            *puVar4 = *param_2;
            param_2 = param_2 + 1;
            puVar4 = puVar4 + 1;
          }
          cVar1 = FUN_00407d60(0xb);
          if (cVar1 == '\0') {
            if ((uStack_18 & 0x10) != 0) {
              uStack_e8 = 0;
            }
            if ((uStack_18 & 0x20) != 0) {
              uStack_e4 = 0;
            }
          }
          else {
            if ((uStack_18 & 2) != 0) {
              auStack_f8[1] = 0;
            }
            if ((uStack_18 & 4) != 0) {
              auStack_f8[2] = 0;
            }
            if ((uStack_18 & 1) != 0) {
              auStack_f8[0] = 0;
              (**(code **)(**(int **)(param_1 + 100) + 0x94))(param_1,auStack_f8,param_3);
              return;
            }
          }
          (**(code **)(**(int **)(param_1 + 100) + 0x94))(param_1,auStack_f8,param_3);
          return;
        }
      }
      piVar3 = *(int **)(param_1 + 100);
    }
    (**(code **)(*piVar3 + 0x94))(param_1,param_2,param_3);
  }
  return;
}


