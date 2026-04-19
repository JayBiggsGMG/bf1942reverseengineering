// Function: FUN_007993a0
// Address: 007993a0


undefined4 * __fastcall FUN_007993a0(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  undefined1 local_21;
  int local_20 [7];
  
  FUN_00720050();
  FUN_0073bf60();
  *param_1 = &PTR_FUN_009395c0;
  param_1[1] = &PTR_LAB_00939518;
  iVar1 = FUN_0045baf0(0x14);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    *(undefined4 *)(iVar1 + 4) = 0;
    *(undefined4 *)(iVar1 + 8) = 0;
    *(undefined4 *)(iVar1 + 0xc) = 0;
  }
  param_1[2] = iVar1;
  iVar1 = FUN_0045baf0(0x14);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    *(undefined4 *)(iVar1 + 4) = 0;
    *(undefined4 *)(iVar1 + 8) = 0;
    *(undefined4 *)(iVar1 + 0xc) = 0;
  }
  param_1[3] = iVar1;
  iVar1 = FUN_0045baf0(0x14);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    *(undefined4 *)(iVar1 + 4) = 0;
    *(undefined4 *)(iVar1 + 8) = 0;
    *(undefined4 *)(iVar1 + 0xc) = 0;
    *(undefined1 *)(iVar1 + 0x10) = local_21;
  }
  param_1[4] = iVar1;
  iVar1 = FUN_0045baf0(0x14);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    *(undefined4 *)(iVar1 + 4) = 0;
    *(undefined4 *)(iVar1 + 8) = 0;
    *(undefined4 *)(iVar1 + 0xc) = 0;
  }
  param_1[5] = iVar1;
  iVar1 = FUN_0045baf0(0xc);
  if (iVar1 != 0) {
    *(int *)iVar1 = iVar1;
  }
  if ((int *)(iVar1 + 4) != (int *)0x0) {
    *(int *)(iVar1 + 4) = iVar1;
  }
  param_1[7] = iVar1;
  param_1[8] = 0;
  iVar1 = FUN_0045baf0(0xc);
  if (iVar1 != 0) {
    *(int *)iVar1 = iVar1;
  }
  if ((int *)(iVar1 + 4) != (int *)0x0) {
    *(int *)(iVar1 + 4) = iVar1;
  }
  param_1[10] = iVar1;
  param_1[0xb] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  iVar1 = FUN_0045baf0(0xc);
  if (iVar1 != 0) {
    *(int *)iVar1 = iVar1;
  }
  if ((int *)(iVar1 + 4) != (int *)0x0) {
    *(int *)(iVar1 + 4) = iVar1;
  }
  param_1[0x11] = iVar1;
  param_1[0x12] = 0;
  iVar1 = FUN_0045baf0(0xc);
  if (iVar1 != 0) {
    *(int *)iVar1 = iVar1;
  }
  if ((int *)(iVar1 + 4) != (int *)0x0) {
    *(int *)(iVar1 + 4) = iVar1;
  }
  param_1[0x14] = iVar1;
  param_1[0x15] = 0;
  iVar1 = FUN_0045baf0(0xc);
  if (iVar1 != 0) {
    *(int *)iVar1 = iVar1;
  }
  if ((int *)(iVar1 + 4) != (int *)0x0) {
    *(int *)(iVar1 + 4) = iVar1;
  }
  param_1[0x17] = iVar1;
  param_1[0x18] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  iVar1 = FUN_0045baf0(0xc);
  if (iVar1 != 0) {
    *(int *)iVar1 = iVar1;
  }
  if ((int *)(iVar1 + 4) != (int *)0x0) {
    *(int *)(iVar1 + 4) = iVar1;
  }
  param_1[0x1e] = iVar1;
  param_1[0x1f] = 0;
  param_1[0x20] = DAT_00a7860c;
  param_1[0x41] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  FUN_007bc620(&local_21,&local_21);
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  *(undefined1 *)(param_1 + 0x4e) = 0;
  param_1[0x32] = 3;
  param_1[0x34] = 1;
  param_1[0x33] = 2;
  param_1[0x23] = 1;
  param_1[0x21] = 3;
  param_1[0x22] = 2;
  local_20[4] = 0;
  local_20[5] = 0x40080000;
  local_20[2] = 0;
  local_20[3] = 0x3ff00000;
  local_20[0] = 0;
  local_20[1] = 0x3fe00000;
  FUN_007963b0(local_20,local_20 + 2,local_20 + 4);
  local_20[4] = 0;
  local_20[5] = 0x40000000;
  local_20[2] = -0x66666666;
  local_20[3] = 0x3fe99999;
  local_20[0] = 0x33333333;
  local_20[1] = 0x3fd33333;
  FUN_00796420(local_20,local_20 + 2,local_20 + 4);
  param_1[0x24] = 2;
  param_1[0x25] = 2;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0x3fe00000;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0x3fe00000;
  FUN_00796500(0x14,0x28,0x28);
  uVar2 = (**(code **)(*DAT_00a89778 + 4))();
  FUN_007470e0(uVar2);
  local_20[0] = 0;
  iVar1 = (**(code **)(*DAT_00a89778 + 4))();
  if (0 < iVar1) {
    do {
      iVar1 = FUN_0045baf0(4);
      if (iVar1 != 0) {
        FUN_00742170();
      }
      local_20[4] = FUN_00727470();
      iVar1 = (**(code **)(*DAT_00a89778 + 8))();
      uVar2 = FUN_0045baf0(iVar1 << 2);
      iVar1 = FUN_0045baf0(0x14);
      if (iVar1 == 0) {
        local_20[2] = 0;
      }
      else {
        uVar7 = 0;
        uVar4 = uVar2;
        uVar3 = (**(code **)(*DAT_00a89778 + 8))(0,uVar2);
        local_20[2] = FUN_007be540(uVar3,uVar7,uVar4);
      }
      iVar1 = FUN_0045baf0(0x288);
      if (iVar1 != 0) {
        iVar1 = FUN_0045baf0(0x18);
        if (iVar1 != 0) {
          FUN_007a36e0();
        }
        uVar7 = 0;
        uVar3 = 0;
        iVar1 = local_20[2];
        uVar4 = FUN_00727470(0,0,local_20[2],uVar2);
        FUN_0074c740(local_20[4],local_20[0],0,0x3f800000,0x3f800000,0,0x3f000000,0,0,uVar4,uVar3,
                     uVar7,iVar1,uVar2);
      }
      local_20[2] = FUN_00727470();
      iVar1 = param_1[10];
      local_20[4] = *(int *)(iVar1 + 4);
      piVar5 = (int *)FUN_0045baf0(0xc);
      if (piVar5 != (int *)0x0) {
        *piVar5 = iVar1;
        piVar5[1] = local_20[4];
        piVar5[2] = local_20[2];
      }
      FUN_0056e820(1);
      *(int **)(iVar1 + 4) = piVar5;
      *(int **)piVar5[1] = piVar5;
      iVar6 = local_20[0] + 1;
      local_20[0] = iVar6;
      iVar1 = (**(code **)(*DAT_00a89778 + 4))();
    } while (iVar6 < iVar1);
  }
  FUN_004afba0(0x100,0xffffffff);
  return param_1;
}


