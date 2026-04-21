// Function: FUN_005067e0
// Address: 005067e0


void __thiscall FUN_005067e0(int *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  
  *(undefined1 *)(param_1 + 0xb) = 1;
  piVar6 = *(int **)param_1[0x11];
  if (piVar6 != (int *)param_1[0x11]) {
    do {
      piVar2 = (int *)piVar6[4];
      if (*(char *)((int)piVar6 + 0x15) == '\0') {
        piVar3 = (int *)piVar6[2];
        if (*(char *)((int)piVar3 + 0x15) == '\0') {
          cVar1 = *(char *)(*piVar3 + 0x15);
          piVar6 = piVar3;
          piVar3 = (int *)*piVar3;
          while (cVar1 == '\0') {
            cVar1 = *(char *)(*piVar3 + 0x15);
            piVar6 = piVar3;
            piVar3 = (int *)*piVar3;
          }
        }
        else {
          cVar1 = *(char *)(piVar6[1] + 0x15);
          piVar4 = (int *)piVar6[1];
          piVar3 = piVar6;
          while ((piVar6 = piVar4, cVar1 == '\0' && (piVar3 == (int *)piVar6[2]))) {
            cVar1 = *(char *)(piVar6[1] + 0x15);
            piVar4 = (int *)piVar6[1];
            piVar3 = piVar6;
          }
        }
      }
      if (((*(byte *)(piVar2 + 1) & 1) == 0) &&
         (iVar5 = (**(code **)(*piVar2 + 0x60))(), iVar5 == param_3)) {
        (**(code **)(*piVar2 + 0x50))(param_2,param_4);
      }
    } while (piVar6 != (int *)param_1[0x11]);
  }
  puVar7 = (undefined4 *)param_1[0xd];
  *(undefined1 *)(param_1 + 0xb) = 0;
  for (; puVar7 != (undefined4 *)param_1[0xe]; puVar7 = puVar7 + 1) {
    (**(code **)(*param_1 + 0xf0))(*puVar7);
  }
  FUN_0040fd50(0,0);
  FUN_00505c50();
  (**(code **)(*param_1 + 0x60))();
  FUN_00503a60(param_2);
  return;
}


