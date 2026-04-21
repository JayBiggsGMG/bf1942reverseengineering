// Function: FUN_0056f780
// Address: 0056f780


undefined4 * __thiscall FUN_0056f780(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_00537010(param_2);
  *param_1 = &PTR_LAB_008fc700;
  param_1[0x1b] = &PTR_LAB_008fc6ec;
  param_1[0x48] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x59] = 0x3f800000;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  param_1[0x5d] = 0;
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  FUN_0056f650();
  if ((*(int *)(param_2 + 0x1e8) != 0) &&
     (*(int *)(param_2 + 0x1ec) - *(int *)(param_2 + 0x1e8) >> 2 != 0)) {
    *(undefined1 *)(param_1 + 0x58) = *(undefined1 *)(param_2 + 0x228);
    *(undefined1 *)(param_1 + 0x47) = *(undefined1 *)(param_2 + 0x204);
    FUN_004a16b0(0x1000,0);
    FUN_0056f6d0(param_2);
    FUN_0056f530(param_1);
    iVar1 = FUN_0045baf0(0x120);
    if (iVar1 != 0) {
      uVar2 = FUN_00570ea0(param_1);
      param_1[0x48] = uVar2;
      return param_1;
    }
    param_1[0x48] = 0;
  }
  return param_1;
}


