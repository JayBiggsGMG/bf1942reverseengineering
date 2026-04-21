// Function: FUN_00504b20
// Address: 00504b20


void __thiscall FUN_00504b20(int *param_1,undefined4 param_2)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  undefined4 *puVar7;
  
  *(undefined1 *)(param_1 + 0xb) = 1;
  piVar6 = *(int **)param_1[0x11];
  if (piVar6 != (int *)param_1[0x11]) {
    do {
      piVar1 = piVar6 + 4;
      if (*(char *)((int)piVar6 + 0x15) == '\0') {
        piVar3 = (int *)piVar6[2];
        if (*(char *)((int)piVar3 + 0x15) == '\0') {
          cVar2 = *(char *)(*piVar3 + 0x15);
          piVar6 = piVar3;
          piVar3 = (int *)*piVar3;
          while (cVar2 == '\0') {
            cVar2 = *(char *)(*piVar3 + 0x15);
            piVar6 = piVar3;
            piVar3 = (int *)*piVar3;
          }
        }
        else {
          cVar2 = *(char *)(piVar6[1] + 0x15);
          piVar5 = (int *)piVar6[1];
          piVar3 = piVar6;
          while ((piVar6 = piVar5, cVar2 == '\0' && (piVar3 == (int *)piVar6[2]))) {
            cVar2 = *(char *)(piVar6[1] + 0x15);
            piVar5 = (int *)piVar6[1];
            piVar3 = piVar6;
          }
        }
      }
      uVar4 = ((int *)*piVar1)[1];
      if (((uVar4 & 1) == 0) && ((uVar4 & 0x4000) != 0)) {
        (**(code **)(*(int *)*piVar1 + 0x4c))(param_2);
      }
    } while (piVar6 != (int *)param_1[0x11]);
  }
  puVar7 = (undefined4 *)param_1[0xd];
  *(undefined1 *)(param_1 + 0xb) = 0;
  for (; puVar7 != (undefined4 *)param_1[0xe]; puVar7 = puVar7 + 1) {
    (**(code **)(*param_1 + 0xf0))(*puVar7);
  }
  FUN_0040fd50(0,0);
  return;
}


