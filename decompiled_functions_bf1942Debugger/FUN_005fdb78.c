/*
 * Program: BF1942_r.exe
 * Function: FUN_005fdb78
 * Entry: 005fdb78
 * Naming: address-based
 */


void FUN_005fdb78(float param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *in_ECX;
  
  FUN_005acdc0(param_1,param_2);
  iVar2 = (**(code **)(*DAT_00c06104 + 0x74))();
  if (iVar2 == 1) {
    cVar1 = FUN_00566599();
    if (cVar1 == '\0') {
      cVar1 = (**(code **)(*in_ECX + 0xf4))();
      if (cVar1 == '\0') {
        if ((char)in_ECX[0x4b] != '\0') {
          return;
        }
        if (0.0 < (float)in_ECX[0x49]) {
          in_ECX[0x49] = (int)(param_1 + (float)in_ECX[0x49]);
          return;
        }
        cVar1 = (**(code **)(*in_ECX + 0xe0))(param_1);
        if (cVar1 == '\0') {
          return;
        }
        (**(code **)(*in_ECX + 0xe4))();
        in_ECX[0x49] = (int)param_1;
        return;
      }
      *(undefined1 *)(in_ECX + 0x4b) = 1;
      in_ECX[0x49] = 0;
      cVar1 = (**(code **)(*DAT_00c06104 + 0xb0))();
      if ((cVar1 != '\0') && (iVar2 = FUN_007ff5c1(), iVar2 != 0)) {
        uVar3 = (**(code **)(*(int *)in_ECX[0x13] + 0x14))();
        FUN_007ff5c1(uVar3);
        FUN_0080223e(uVar3);
      }
    }
    else {
      if ((float)in_ECX[0x47] < 1.0) {
        return;
      }
      if ((char)in_ECX[0x4b] != '\0') {
        return;
      }
      *(char *)(in_ECX + 0x4b) = '\x01';
      (**(code **)(*in_ECX + 0xe4))();
    }
    (**(code **)(*in_ECX + 0xe8))();
  }
  return;
}


