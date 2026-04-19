// Function: FUN_005b8b80
// Address: 005b8b80


int * __thiscall FUN_005b8b80(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  
  puVar1 = (undefined4 *)*param_2;
  *param_1 = (int)puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)();
  }
  puVar1 = (undefined4 *)param_2[1];
  param_1[1] = (int)puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)();
  }
  param_1[2] = param_2[2];
  *(char *)(param_1 + 3) = (char)param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  *(char *)(param_1 + 10) = (char)param_2[10];
  *(undefined1 *)((int)param_1 + 0x29) = *(undefined1 *)((int)param_2 + 0x29);
  *(undefined1 *)((int)param_1 + 0x2a) = *(undefined1 *)((int)param_2 + 0x2a);
  FUN_0075e100(param_2 + 0xb);
  if (param_2[0x10] == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = param_2[0x11] - param_2[0x10] >> 3;
  }
  cVar2 = FUN_00537a00(iVar3);
  if (cVar2 != '\0') {
    iVar3 = FUN_005b8a70(param_2[0x10],param_2[0x11],param_1[0x10]);
    param_1[0x11] = iVar3;
  }
  return param_1;
}


