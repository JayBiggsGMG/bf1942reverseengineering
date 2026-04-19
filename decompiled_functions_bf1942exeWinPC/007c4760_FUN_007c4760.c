// Function: FUN_007c4760
// Address: 007c4760


undefined4 * __thiscall
FUN_007c4760(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  FUN_007ce900();
  param_1[0xf] = param_2;
  *param_1 = &PTR_FUN_0093c300;
  param_1[0xe] = param_5;
  param_1[0x10] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x1415] = 0;
  param_1[0x1416] = 0;
  *(undefined1 *)(param_1 + 0x1417) = 0;
  param_1[0x2018] = 0;
  param_1[0x2019] = 0;
  *(undefined1 *)(param_1 + 0x201a) = 0;
  param_1[0x201b] = 0x4cbebc20;
  FUN_007c46a0();
  FUN_007ce900();
  param_1[0x30e0] = &PTR_FUN_0093c314;
  FUN_007ce900();
  param_1[0x30f6] = &PTR_FUN_0093c2f0;
  FUN_007c8c00();
  param_1[0x3142] = param_4;
  param_1[0x3140] = param_3;
  param_1[0x3141] = 0x3f19999a;
  param_1[0x3143] = *(undefined4 *)(param_2 + 0x40);
  param_1[0x314a] = 0;
  param_1[0x314b] = 0;
  param_1[0x314c] = 0;
  *(undefined1 *)(param_1 + 0x314d) = 0;
  param_1[0x314e] = 0x42c80000;
  param_1[0x314f] = 0x501502f9;
  param_1[0x3150] = 0x501502f9;
  *(undefined1 *)(param_1 + 0x3157) = 1;
  for (iVar3 = *(int *)(param_2 + 0x40); -1 < iVar3; iVar3 = iVar3 + -1) {
    iVar1 = param_1[0x12];
    if ((iVar1 == 0) || ((uint)(param_1[0x14] - iVar1 >> 2) <= (uint)(param_1[0x13] - iVar1 >> 2)))
    {
      param_2 = iVar3;
      FUN_0056dcd0(param_1[0x13],1,&param_2);
    }
    else {
      piVar2 = (int *)param_1[0x13];
      if (piVar2 != (int *)0x0) {
        *piVar2 = iVar3;
      }
      param_1[0x13] = piVar2 + 1;
    }
  }
  return param_1;
}


