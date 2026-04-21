// Function: FUN_0056ed50
// Address: 0056ed50


undefined4 * __thiscall FUN_0056ed50(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  
  param_1[1] = &PTR_LAB_008fc684;
  *param_1 = &PTR_FUN_008fc6ac;
  param_1[1] = &PTR_LAB_008fc698;
  param_1[2] = 1;
  param_1[3] = 0;
  iVar1 = FUN_0045baf0(0x70);
  if (iVar1 != 0) {
    *(int *)iVar1 = iVar1;
  }
  if ((int *)(iVar1 + 4) != (int *)0x0) {
    *(int *)(iVar1 + 4) = iVar1;
  }
  param_1[5] = iVar1;
  param_1[6] = 0;
  param_1[7] = param_2;
  return param_1;
}


