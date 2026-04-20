/*
 * Program: BF1942_r.exe
 * Function: FUN_00581dd5
 * Entry: 00581dd5
 * Naming: address-based
 */


undefined4 FUN_00581dd5(undefined *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int *in_ECX;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 local_14 [8];
  undefined *local_c;
  int *local_8;
  
  piVar1 = param_2;
  if ((param_2 != (int *)0x0) &&
     (piVar2 = (int *)(**(code **)(*param_2 + 8))(0xc37b), piVar2 != (int *)0x0)) {
    (**(code **)(*piVar2 + 0xc))();
  }
  if (param_1 == &DAT_00986f71) {
    if (piVar1 == (int *)0x0) {
      if ((int *)in_ECX[0x16] != (int *)0x0) {
        (**(code **)(*(int *)in_ECX[0x16] + 4))();
        in_ECX[0x16] = 0;
      }
      in_ECX[0x16] = 0;
    }
    else {
      param_2 = (int *)(**(code **)(*piVar1 + 8))(&DAT_00986f71);
      if ((int *)in_ECX[0x16] != (int *)0x0) {
        (**(code **)(*(int *)in_ECX[0x16] + 4))();
        in_ECX[0x16] = 0;
      }
      in_ECX[0x16] = (int)param_2;
    }
  }
  else if (param_1 == (undefined *)0x58165ffe) {
    if (piVar1 == (int *)0x0) {
      if ((int *)in_ECX[0x1a] != (int *)0x0) {
        (**(code **)(*(int *)in_ECX[0x1a] + 4))();
        in_ECX[0x1a] = 0;
      }
      in_ECX[0x1a] = 0;
    }
    else {
      param_2 = (int *)(**(code **)(*piVar1 + 8))(0x58165ffe);
      if ((int *)in_ECX[0x1a] != (int *)0x0) {
        (**(code **)(*(int *)in_ECX[0x1a] + 4))();
        in_ECX[0x1a] = 0;
      }
      in_ECX[0x1a] = (int)param_2;
    }
  }
  else if (param_1 == (undefined *)0xc42c) {
    if (piVar1 == (int *)0x0) {
      if ((int *)in_ECX[0x19] != (int *)0x0) {
        (**(code **)(*(int *)in_ECX[0x19] + 4))();
        in_ECX[0x19] = 0;
      }
      in_ECX[0x19] = 0;
    }
    else {
      param_2 = (int *)(**(code **)(*piVar1 + 8))(0xc42c);
      if ((int *)in_ECX[0x19] != (int *)0x0) {
        (**(code **)(*(int *)in_ECX[0x19] + 4))();
        in_ECX[0x19] = 0;
      }
      in_ECX[0x19] = (int)param_2;
    }
  }
  else if (param_1 == (undefined *)0x492fe0fe) {
    if (piVar1 == (int *)0x0) {
      if ((int *)in_ECX[0x17] != (int *)0x0) {
        (**(code **)(*(int *)in_ECX[0x17] + 4))();
        in_ECX[0x17] = 0;
      }
      uVar4 = 0x800000;
      in_ECX[0x17] = 0;
      uVar3 = 0;
    }
    else {
      param_2 = (int *)(**(code **)(*piVar1 + 8))(0x492fe0fe);
      if ((int *)in_ECX[0x17] != (int *)0x0) {
        (**(code **)(*(int *)in_ECX[0x17] + 4))();
        in_ECX[0x17] = 0;
      }
      uVar4 = 0;
      in_ECX[0x17] = (int)param_2;
      uVar3 = 0x800000;
    }
    (**(code **)(*in_ECX + 0x28))(uVar3,uVar4);
    (**(code **)(*in_ECX + 0x28))(0x280020,0);
  }
  else {
    if (piVar1 == (int *)0x0) {
      FUN_00501e4c(&param_1);
      return 1;
    }
    local_c = param_1;
    local_8 = piVar1;
    FUN_00501b42(local_14,&local_c);
    if (local_8 != (int *)0x0) {
      (**(code **)(*local_8 + 4))();
    }
  }
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)();
  }
  return 1;
}


