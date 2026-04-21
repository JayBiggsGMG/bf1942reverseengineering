/*
 * Program: Battlefield 1942
 * Function: FUN_007a5e7c
 * Entry: 007a5e7c
 * Naming: address-based
 */


void FUN_007a5e7c(int *param_1,uint *param_2)

{
  int *piVar1;
  int iVar2;
  undefined1 auStack_30 [8];
  uint local_28;
  undefined4 local_1c;
  undefined4 local_18;
  
  local_18 = 0;
  local_28 = 0;
  local_1c = 0;
  iVar2 = FUN_007aaf74();
  if ((iVar2 == 0) || (piVar1 = (int *)*param_1, piVar1 == (int *)0x0)) goto LAB_007a5f54;
  if (*param_2 == 0x101) {
    iVar2 = (**(code **)(*piVar1 + 0x34))(piVar1,param_2[3],auStack_30,0,0,0,0);
    if (iVar2 == -0x1ffffd39) {
LAB_007a5f0c:
      (**(code **)(*(int *)*param_1 + 0x2c))((int *)*param_1,param_2[3],auStack_30);
    }
  }
  else if (*param_2 < 5) goto LAB_007a5f0c;
  if (((int)param_2[4] < 0) && ((int)param_2[5] < (int)local_28)) {
    local_28 = ((local_28 + param_2[4]) - param_2[5]) - 1;
  }
LAB_007a5f54:
  if ((int)local_28 < (int)param_2[0x4d]) {
    param_2[0x4d] = local_28;
  }
  if ((int)param_2[0x4e] < (int)local_28) {
    param_2[0x4e] = local_28;
  }
  return;
}


