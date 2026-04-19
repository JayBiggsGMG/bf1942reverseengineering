// Function: FUN_0079a7f0
// Address: 0079a7f0


undefined4 * __fastcall FUN_0079a7f0(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_0078d110();
  *param_1 = &PTR_FUN_00939630;
  *(undefined1 *)(param_1 + 1) = 1;
  iVar1 = FUN_0045baf0(0x2c);
  if (iVar1 != 0) {
    *(int *)iVar1 = iVar1;
  }
  if ((int *)(iVar1 + 4) != (int *)0x0) {
    *(int *)(iVar1 + 4) = iVar1;
  }
  param_1[3] = iVar1;
  param_1[4] = 0;
  iVar1 = FUN_0045baf0(0x24);
  if (iVar1 != 0) {
    *(int *)iVar1 = iVar1;
  }
  if ((int *)(iVar1 + 4) != (int *)0x0) {
    *(int *)(iVar1 + 4) = iVar1;
  }
  param_1[6] = iVar1;
  param_1[7] = 0;
  iVar1 = FUN_0045baf0(0x24);
  if (iVar1 != 0) {
    *(int *)iVar1 = iVar1;
  }
  if ((int *)(iVar1 + 4) != (int *)0x0) {
    *(int *)(iVar1 + 4) = iVar1;
  }
  param_1[9] = iVar1;
  param_1[10] = 0;
  iVar1 = FUN_0045baf0(0x3c);
  if (iVar1 != 0) {
    *(int *)iVar1 = iVar1;
  }
  if ((int *)(iVar1 + 4) != (int *)0x0) {
    *(int *)(iVar1 + 4) = iVar1;
  }
  param_1[0xc] = iVar1;
  param_1[0xd] = 0;
  iVar1 = FUN_0045baf0(0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0060b280(0x40,1);
  }
  param_1[0xe] = uVar2;
  iVar1 = FUN_0045baf0(0x10);
  if (iVar1 != 0) {
    uVar2 = FUN_00618a10(0x10,1);
    param_1[0xf] = uVar2;
    return param_1;
  }
  param_1[0xf] = 0;
  return param_1;
}


