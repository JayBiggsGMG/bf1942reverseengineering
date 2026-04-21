/*
 * Program: Battlefield 1942
 * Function: SetupPickMonitorPane
 * Entry: 0000c4dc
 * Naming: semantic
 */


/* SetupPickMonitorPane(OpaqueControlRef*, unsigned long) */

undefined8 SetupPickMonitorPane(OpaqueControlRef *param_1,ulong param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  short sVar5;
  short sVar6;
  int *piVar8;
  char cVar10;
  int iVar9;
  undefined8 uVar7;
  int iVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  double dVar14;
  double dVar15;
  short local_a0;
  short local_9e;
  short local_9c;
  short local_9a;
  short local_98;
  short local_96;
  short local_94;
  short local_92;
  short local_90;
  short local_8e;
  short local_8c;
  short local_8a;
  short local_88;
  short local_86;
  short local_84;
  short local_82;
  short local_80;
  short local_7e;
  short local_7c;
  short local_7a;
  undefined8 local_78;
  undefined8 local_70;
  undefined4 local_68;
  uint uStack_64;
  undefined4 local_60;
  uint uStack_5c;
  longlong local_58;
  longlong local_50;
  longlong local_48;
  longlong local_40;
  
  local_68 = 0x43300000;
  local_60 = 0x43300000;
  piVar8 = (int *)_GetDeviceList();
  if (param_2 == 0) {
    DAT_0097e3ac = _GetMainDevice();
  }
  else {
    _DMGetGDeviceByDisplayID(param_2,&DAT_0097e3ac,1);
  }
  DAT_0097e3a8 = 0;
  for (; piVar8 != (int *)0x0; piVar8 = (int *)_GetNextDevice(piVar8)) {
    if (0xf < DAT_0097e3a8) break;
    cVar10 = _TestDeviceAttribute(piVar8,0xd);
    if ((cVar10 != '\0') &&
       (cVar10 = _TestDeviceAttribute(piVar8,0xf), iVar11 = DAT_0097e3a8, cVar10 != '\0')) {
      (&DAT_0097e228)[DAT_0097e3a8 * 6] = piVar8;
      iVar9 = *piVar8;
      (&DAT_0097e22c)[iVar11 * 0xc] = *(undefined2 *)(iVar9 + 0x22);
      (&DAT_0097e22e)[iVar11 * 0xc] = *(undefined2 *)(iVar9 + 0x24);
      (&DAT_0097e230)[iVar11 * 0xc] = *(undefined2 *)(iVar9 + 0x26);
      (&DAT_0097e232)[iVar11 * 0xc] = *(undefined2 *)(iVar9 + 0x28);
      iVar9 = _GetMainDevice();
      iVar11 = DAT_0097e3a8 * 6;
      DAT_0097e3a8 = DAT_0097e3a8 + 1;
      (&DAT_0097e23c)[iVar11] = (uint)LZCOUNT(iVar9 - (int)piVar8) >> 5;
    }
  }
  if (DAT_0097e3a8 == 0) {
    uVar7 = 0xffffffffffffffce;
  }
  else {
    _GetControlBounds(param_1,&local_a0);
    local_98 = local_a0;
    local_96 = local_9e;
    local_94 = local_9c;
    local_92 = local_9a;
    _OffsetRect(&local_98,-local_9e,-local_a0);
    uVar7 = _GetGrayRgn();
    _GetRegionBounds(uVar7,&local_90);
    local_88 = local_90;
    local_86 = local_8e;
    local_84 = local_8c;
    local_82 = local_8a;
    _OffsetRect(&local_88,-local_8e,-local_90);
    uStack_5c = (uint)local_84;
    uStack_64 = (uint)local_82;
    fVar4 = (float)((double)(CONCAT44(local_68,uStack_64) ^ 0x80000000) - 4503601774854144.0) /
            (float)((double)(CONCAT44(local_60,uStack_5c) ^ 0x80000000) - 4503601774854144.0);
    local_80 = local_98;
    local_7e = local_96;
    local_7c = local_94;
    local_7a = local_92;
    if ((float)((double)(CONCAT44(local_68,(int)local_92) ^ 0x80000000) - 4503601774854144.0) /
        (float)((double)(CONCAT44(local_60,(int)local_94) ^ 0x80000000) - 4503601774854144.0) <=
        fVar4) {
      iVar11 = (int)((float)((double)(CONCAT44(local_60,(int)local_92) ^ 0x80000000) -
                            4503601774854144.0) / fVar4);
      local_7c = (short)iVar11;
      uStack_64 = (uint)local_7c;
      fVar4 = (float)((double)(CONCAT44(local_68,uStack_64) ^ 0x80000000) - 4503601774854144.0) /
              (float)((double)(CONCAT44(local_60,uStack_5c) ^ 0x80000000) - 4503601774854144.0);
    }
    else {
      iVar11 = (int)((float)((double)(CONCAT44(local_68,(int)local_94) ^ 0x80000000) -
                            4503601774854144.0) * fVar4);
      local_7a = (short)iVar11;
      uStack_5c = (uint)local_7a;
      fVar4 = (float)((double)(CONCAT44(local_60,uStack_5c) ^ 0x80000000) - 4503601774854144.0) /
              (float)((double)(CONCAT44(local_68,uStack_64) ^ 0x80000000) - 4503601774854144.0);
    }
    local_58 = (longlong)iVar11;
    uStack_5c = uStack_5c ^ 0x80000000;
    uStack_64 = uStack_64 ^ 0x80000000;
    dVar15 = (double)fVar4;
    puVar13 = &DAT_0097e228;
    dVar14 = 4503601774854144.0;
    puVar12 = puVar13;
    for (iVar11 = 0; iVar11 < DAT_0097e3a8; iVar11 = iVar11 + 1) {
      local_70 = *(undefined8 *)(puVar12 + 1);
      local_78._2_2_ = (short)((ulonglong)local_70 >> 0x20);
      local_78._0_2_ = (short)((ulonglong)local_70 >> 0x30);
      sVar6 = -local_78._2_2_;
      sVar5 = -local_78._0_2_;
      local_78 = local_70;
      _OffsetRect(&local_78,sVar6,sVar5);
      uStack_64 = (int)local_70._2_2_ - (int)local_8e ^ 0x80000000;
      uStack_5c = (int)local_70._0_2_ - (int)local_90 ^ 0x80000000;
      iVar9 = (int)((double)(float)((double)(CONCAT44(local_68,(int)local_78._4_2_) ^ 0x80000000) -
                                   dVar14) * dVar15);
      local_58 = (longlong)iVar9;
      iVar1 = (int)((double)(float)((double)(CONCAT44(local_60,(int)local_78._6_2_) ^ 0x80000000) -
                                   dVar14) * dVar15);
      local_50 = (longlong)iVar1;
      iVar2 = (int)(dVar15 * (double)(float)((double)(CONCAT44(local_68,(int)local_70._2_2_ -
                                                                        (int)local_8e) ^ 0x80000000)
                                            - dVar14));
      local_48 = (longlong)iVar2;
      iVar3 = (int)(dVar15 * (double)(float)((double)(CONCAT44(local_60,(int)local_70._0_2_ -
                                                                        (int)local_90) ^ 0x80000000)
                                            - dVar14));
      local_40 = (longlong)iVar3;
      local_78 = CONCAT62(CONCAT42(local_78._0_4_,(short)iVar9),(short)iVar1);
      _OffsetRect(&local_78,(short)iVar2,(short)iVar3);
      *(short *)(puVar12 + 3) = local_78._0_2_;
      *(short *)((int)puVar12 + 0xe) = local_78._2_2_;
      *(short *)(puVar12 + 4) = local_78._4_2_;
      *(short *)((int)puVar12 + 0x12) = local_78._6_2_;
      puVar12 = puVar12 + 6;
    }
    _OffsetRect(&local_80,(short)(((int)local_92 - (int)local_7a) / 2),
                (short)(((int)local_94 - (int)local_7c) / 2));
    for (iVar11 = 0; iVar11 < DAT_0097e3a8; iVar11 = iVar11 + 1) {
      _OffsetRect(puVar13 + 3,local_7e,local_80);
      puVar13 = puVar13 + 6;
    }
    uVar7 = SetupUserPaneProcs(param_1,(_func_void_OpaqueControlRef_ptr_short *)&DAT_0000c2b8,
                               (_func_short_OpaqueControlRef_ptr_Point *)&LAB_0000c430,
                               (_func_short_OpaqueControlRef_ptr_Point__func_void_OpaqueControlRef_ptr_short_ptr
                                *)&DAT_0000c438);
  }
  return uVar7;
}


