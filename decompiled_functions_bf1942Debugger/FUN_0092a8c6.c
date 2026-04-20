/*
 * Program: BF1942_r.exe
 * Function: FUN_0092a8c6
 * Entry: 0092a8c6
 * Naming: address-based
 */


int FUN_0092a8c6(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
                uint *param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  uint local_64;
  uint local_60;
  uint local_5c;
  uint local_58 [6];
  undefined4 local_40;
  undefined4 local_3c;
  uint local_1c [4];
  uint local_c;
  uint local_8;
  
  FUN_0092c806();
  if (((param_1 == 0) || (param_4 == 0)) || (param_5 == 0)) {
LAB_0092a939:
    iVar1 = -0x7789f794;
  }
  else {
    iVar1 = FUN_0092ec18(param_4,param_5,param_9,1);
    if (iVar1 < 0) goto LAB_0092a93e;
    iVar1 = 6;
    puVar2 = local_1c;
    if (param_6 == (uint *)0x0) {
      puVar2 = local_58;
      puVar3 = local_1c;
      for (; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar3 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
      }
    }
    else {
      for (; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar2 = *param_6;
        param_6 = param_6 + 1;
        puVar2 = puVar2 + 1;
      }
      if ((((local_64 < local_1c[2]) || (local_1c[2] < local_1c[0])) ||
          ((local_60 < local_1c[3] || ((local_1c[3] < local_1c[1] || (local_5c < local_8)))))) ||
         (local_8 < local_c)) goto LAB_0092a939;
    }
    iVar1 = FUN_00928ccc(param_1,param_2,param_3,local_6c,local_70,local_40,local_3c,local_68,
                         local_1c,param_7,param_8);
    if (-1 < iVar1) {
      iVar1 = 0;
    }
  }
LAB_0092a93e:
  FUN_0092c81f();
  return iVar1;
}


