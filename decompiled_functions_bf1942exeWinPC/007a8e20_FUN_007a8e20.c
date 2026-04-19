// Function: FUN_007a8e20
// Address: 007a8e20


undefined4 * __thiscall FUN_007a8e20(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  
  param_1[1] = 0;
  *param_1 = &PTR_LAB_0093a660;
  iVar1 = FUN_0045baf0(0xc);
  if (iVar1 != 0) {
    *(int *)iVar1 = iVar1;
  }
  if ((int *)(iVar1 + 4) != (int *)0x0) {
    *(int *)(iVar1 + 4) = iVar1;
  }
  param_1[3] = iVar1;
  param_1[4] = 0;
  *param_1 = &PTR_LAB_0093a670;
  FUN_007a8dc0(param_2);
  if ((undefined4 *)param_1[3] == (undefined4 *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = *(int **)param_1[3];
  }
  if (piVar2 != (int *)param_1[3]) {
    do {
      *(undefined4 **)(piVar2[2] + 4) = param_1;
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)param_1[3]);
  }
  return param_1;
}


