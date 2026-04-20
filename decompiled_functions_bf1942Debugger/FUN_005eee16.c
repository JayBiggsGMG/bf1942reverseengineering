/*
 * Program: BF1942_r.exe
 * Function: FUN_005eee16
 * Entry: 005eee16
 * Naming: address-based
 */


int * FUN_005eee16(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  undefined1 local_48 [48];
  int local_18;
  int iStack_14;
  int iStack_10;
  
  if (*(char *)(in_ECX + 5) == '\0') {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)(**(code **)(*(int *)*in_ECX + 0x2c))();
    if (piVar1 != (int *)0x0) {
      uVar2 = (**(code **)(*(int *)in_ECX[1] + 0x18))();
      FUN_005ee840(uVar2);
      (**(code **)(*piVar1 + 0x20))(0x492fe0fe,piVar1[0x4b]);
      thunk_FUN_0042aa27();
      thunk_FUN_0042af41();
      local_18 = *param_1;
      iStack_14 = param_1[1];
      iStack_10 = param_1[2];
      (**(code **)(*piVar1 + 0x40))(local_48);
      piVar1[0x47] = *param_1;
      piVar1[0x48] = param_1[1];
      piVar1[0x49] = param_1[2];
      (**(code **)(*piVar1 + 0x10))();
      (**(code **)(*(int *)piVar1[0x4b] + 0x30))(param_1,param_1,param_2,param_3,param_4);
      FUN_005eedd9(piVar1);
    }
  }
  return piVar1;
}


