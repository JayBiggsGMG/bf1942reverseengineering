// Function: FUN_0046e230
// Address: 0046e230


undefined4 * __thiscall FUN_0046e230(undefined4 *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_007e95b0();
  *param_1 = &PTR_FUN_008d6700;
  FUN_006530c0(&param_3,&param_3);
  iVar1 = FUN_0045baf0(0x10);
  if (iVar1 != 0) {
    *(int *)iVar1 = iVar1;
  }
  if ((int *)(iVar1 + 4) != (int *)0x0) {
    *(int *)(iVar1 + 4) = iVar1;
  }
  param_1[0x48] = iVar1;
  param_1[0x49] = 0;
  iVar1 = FUN_0045baf0(0x10);
  if (iVar1 != 0) {
    *(int *)iVar1 = iVar1;
  }
  if ((int *)(iVar1 + 4) != (int *)0x0) {
    *(int *)(iVar1 + 4) = iVar1;
  }
  param_1[0x4c] = iVar1;
  param_1[0x4d] = 0;
  iVar1 = FUN_0045baf0(0xc);
  if (iVar1 != 0) {
    *(int *)iVar1 = iVar1;
  }
  if ((int *)(iVar1 + 4) != (int *)0x0) {
    *(int *)(iVar1 + 4) = iVar1;
  }
  param_1[0x4f] = iVar1;
  param_1[0x50] = 0;
  iVar1 = FUN_0045baf0(0x24);
  if (iVar1 != 0) {
    *(int *)iVar1 = iVar1;
  }
  if ((int *)(iVar1 + 4) != (int *)0x0) {
    *(int *)(iVar1 + 4) = iVar1;
  }
  param_1[0x52] = iVar1;
  param_1[0x53] = 0;
  param_1[0x55] = 0x3f800000;
  param_1[0x56] = 0x3f800000;
  param_1[0x57] = 0x3f800000;
  param_1[0x58] = 0x3f800000;
  param_1[0x59] = 0x3f800000;
  param_1[0x5a] = 0x3f800000;
  param_1[0x5b] = 0x3f800000;
  param_1[0x5c] = 0x3f800000;
  param_1[0x6d] = 0x3f800000;
  param_1[0x6e] = 0x3f800000;
  param_1[0x6f] = 0x3f800000;
  param_1[0x70] = 0x3f800000;
  param_1[0x71] = 0x3f800000;
  param_1[0x72] = 0x3f800000;
  param_1[0x73] = 0x3f800000;
  param_1[0x74] = 0x3f800000;
  param_1[9] = param_3;
  param_1[10] = param_2;
  uVar2 = (**(code **)(*param_2 + 0x8c))(&DAT_008c3846);
  param_1[0x1b] = uVar2;
  uVar2 = (**(code **)(*param_2 + 0x8c))("Minimap/Icon_mapbar_small.tga");
  param_1[0x1c] = uVar2;
  uVar2 = (**(code **)(*param_2 + 0x8c))("Minimap/map_dot.tga");
  param_1[0x1d] = uVar2;
  uVar2 = (**(code **)(*param_2 + 0x8c))("Minimap/minimap_icon_ring_32x32.tga");
  param_1[0x1f] = uVar2;
  uVar2 = (**(code **)(*param_2 + 0x8c))("Minimap/minimap_icon_soldier_16x16.tga");
  param_1[0x21] = uVar2;
  uVar2 = (**(code **)(*param_2 + 0x8c))("Minimap/map_dot.tga");
  param_1[0x20] = uVar2;
  uVar2 = (**(code **)(*param_2 + 0x8c))("Minimap/map_circle.tga");
  param_1[0x1e] = uVar2;
  uVar2 = (**(code **)(*param_2 + 0x8c))(&DAT_008c3846);
  param_1[0x22] = uVar2;
  uVar2 = (**(code **)(*param_2 + 0x8c))(&DAT_008c3846);
  param_1[0x23] = uVar2;
  uVar2 = (**(code **)(*param_2 + 0x8c))(&DAT_008c3846);
  param_1[0x24] = uVar2;
  uVar2 = (**(code **)(*param_2 + 0x8c))(&DAT_008c3846);
  param_1[0x25] = uVar2;
  uVar2 = (**(code **)(*param_2 + 0x8c))("conp_neutral.tga");
  param_1[0x26] = uVar2;
  uVar2 = (**(code **)(*param_2 + 0x8c))(&DAT_008c3846);
  param_1[0x27] = uVar2;
  uVar2 = (**(code **)(*param_2 + 0x8c))(&DAT_008c3846);
  param_1[0x28] = uVar2;
  uVar2 = (**(code **)(*param_2 + 0x8c))("Minimap/map_medic.tga");
  param_1[0x37] = uVar2;
  uVar2 = (**(code **)(*param_2 + 0x8c))("Minimap/map_engineer.tga");
  param_1[0x38] = uVar2;
  uVar2 = (**(code **)(*param_2 + 0x8c))("Minimap/artillery_minimap_camview_128x128.tga");
  param_1[0x39] = uVar2;
  uVar2 = (**(code **)(*param_2 + 0x8c))("Minimap/artillery_minimap_camview_128x128.tga");
  param_1[0x3a] = uVar2;
  uVar2 = (**(code **)(*param_2 + 0x8c))("Submarine/sonar.tga");
  param_1[0x33] = uVar2;
  uVar2 = (**(code **)(*param_2 + 0x8c))("Minimap/map_dot.tga");
  param_1[0x34] = uVar2;
  uVar2 = (**(code **)(*param_2 + 0x8c))("Minimap/Objectives/Objective000.dds");
  param_1[0x29] = uVar2;
  uVar2 = (**(code **)(*param_2 + 0x8c))("Minimap/Objectives/Objective012.dds");
  param_1[0x2a] = uVar2;
  uVar2 = (**(code **)(*param_2 + 0x8c))("Minimap/Objectives/Objective025.dds");
  param_1[0x2b] = uVar2;
  uVar2 = (**(code **)(*param_2 + 0x8c))("Minimap/Objectives/Objective037.dds");
  param_1[0x2c] = uVar2;
  uVar2 = (**(code **)(*param_2 + 0x8c))("Minimap/Objectives/Objective050.dds");
  param_1[0x2d] = uVar2;
  uVar2 = (**(code **)(*param_2 + 0x8c))("Minimap/Objectives/Objective062.dds");
  param_1[0x2e] = uVar2;
  uVar2 = (**(code **)(*param_2 + 0x8c))("Minimap/Objectives/Objective075.dds");
  param_1[0x2f] = uVar2;
  uVar2 = (**(code **)(*param_2 + 0x8c))("Minimap/Objectives/Objective087.dds");
  param_1[0x30] = uVar2;
  uVar2 = (**(code **)(*param_2 + 0x8c))("Minimap/Objectives/Objective100.dds");
  param_1[0x31] = uVar2;
  uVar2 = (**(code **)(*param_2 + 0x8c))("Minimap/minimap_icon_stationary_16x16.tga");
  param_1[0x32] = uVar2;
  param_1[99] = 0x3e0f5c29;
  param_1[0x66] = 0x3e0f5c29;
  param_1[0x68] = 0x3e0f5c29;
  param_1[0x62] = 0xbe0f5c29;
  param_1[0x65] = 0xbe0f5c29;
  param_1[0x67] = 0xbe0f5c29;
  param_1[0x6d] = 0x3f7f0004;
  param_1[0x6e] = 0x3ea20000;
  param_1[0x6f] = 0x3ea20000;
  param_1[0x71] = 0x3e980000;
  param_1[0x70] = 0x3f800000;
  param_1[0x72] = 0x3efe0002;
  param_1[0x73] = 0x3f7f0004;
  param_1[0x10] = 0;
  *(undefined1 *)(param_1 + 0xf) = 0;
  *(undefined1 *)((int)param_1 + 0x3d) = 0;
  param_1[0xe] = 0xffffffff;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0x3f800000;
  param_1[0x14] = 0x3f800000;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x36] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  *(undefined1 *)(param_1 + 0x43) = 0;
  param_1[0x35] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  *(undefined1 *)(param_1 + 0x4a) = 0;
  param_1[0x46] = 0;
  param_1[0x5d] = 0xbfbeb852;
  param_1[0x5e] = 0xbf028f5c;
  param_1[0x5f] = 0xbefae148;
  param_1[0x60] = 0x3efae148;
  param_1[0x61] = 0xbf59999a;
  param_1[100] = 0x3f5c28f6;
  *(undefined1 *)(param_1 + 0x6b) = 0;
  *(undefined1 *)((int)param_1 + 0x1ad) = 0;
  *(undefined1 *)((int)param_1 + 0x1ae) = 0;
  *(undefined1 *)((int)param_1 + 0x1af) = 0;
  *(undefined1 *)(param_1 + 0x6c) = 0;
  *(undefined1 *)((int)param_1 + 0x1b1) = 0;
  param_1[0x74] = 0x3f800000;
  param_1[0x55] = 0;
  param_1[0x56] = 0x3f800000;
  param_1[0x57] = 0;
  param_1[0x59] = 0;
  param_1[0x58] = 0x3f800000;
  param_1[0x5a] = 0x3f800000;
  param_1[0x5b] = 0;
  param_1[0x5c] = 0x3f800000;
  *(undefined1 *)(param_1 + 0x54) = 0;
  return param_1;
}


