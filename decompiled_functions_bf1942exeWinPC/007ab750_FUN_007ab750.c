// Function: FUN_007ab750
// Address: 007ab750


undefined4 * __thiscall FUN_007ab750(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_007a8050(param_3);
  *param_1 = &PTR_LAB_0093ac18;
  iVar2 = FUN_0045baf0(0xc);
  uVar3 = 0;
  if (iVar2 != 0) {
    *(int *)iVar2 = iVar2;
  }
  if ((int *)(iVar2 + 4) != (int *)0x0) {
    *(int *)(iVar2 + 4) = iVar2;
  }
  param_1[0xd] = iVar2;
  param_1[0xe] = 0;
  param_1[4] = param_2;
  param_1[2] = 0;
  param_1[3] = 0;
  puVar1 = (undefined4 *)param_1[7];
  if (puVar1 != (undefined4 *)0x0) {
    uVar3 = *puVar1;
  }
  FUN_0078ffe0(&param_3,uVar3,puVar1);
  return param_1;
}


