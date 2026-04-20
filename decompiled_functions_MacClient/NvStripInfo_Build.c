/*
 * Program: Battlefield 1942
 * Function: NvStripInfo::Build
 * Entry: 0036725c
 * Naming: semantic
 */


/* NvStripInfo::Build(std::vector<NvEdgeInfo*, std::allocator<NvEdgeInfo*> >&,
   std::vector<NvFaceInfo*, std::allocator<NvFaceInfo*> >&) */

void NvStripInfo::Build(vector *param_1,vector *param_2)

{
  ushort uVar1;
  ushort uVar2;
  uint *puVar3;
  uint uVar4;
  bool bVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  char cVar10;
  int iVar9;
  uint uVar11;
  uint uVar12;
  ulonglong uVar13;
  uint uVar15;
  longlong lVar14;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint local_f0;
  uint local_ec;
  uint local_e8;
  uint local_e4;
  uint local_e0;
  uint local_dc;
  uint local_d8;
  uint local_d4;
  uint local_d0;
  uint local_cc;
  uint local_c8;
  uint local_c4;
  uint local_c0;
  uint local_bc;
  uint local_b8;
  uint local_b4;
  uint local_b0;
  undefined2 local_ac;
  undefined2 local_aa;
  undefined2 local_a8;
  undefined2 local_a6;
  undefined2 local_a4;
  undefined2 local_a2;
  undefined2 local_a0;
  undefined2 local_9e;
  undefined2 local_9c;
  undefined2 local_9a;
  NvFaceInfo *local_98;
  uint *local_94;
  uint *local_90;
  int local_8c;
  uint local_88;
  undefined4 local_84;
  uint local_80;
  uint local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  
  local_8c = 0;
  local_88 = 0;
  local_84 = 0;
  local_80 = 0;
  uVar13 = ZEXT48("GetNextIndex: Triangle doesn\'t have all of its vertices\n");
  local_7c = 0;
  local_78 = 0;
  local_74 = 0;
  local_70 = 0;
  local_6c = 0;
  local_f0 = (uint)local_f0._1_3_;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
            (&local_80,param_1,local_f0);
  iVar9 = *(int *)param_1;
  if (*(int *)(param_1 + 0x1c) < 0) {
    *(undefined4 *)(iVar9 + 0x14) = 0xffffffff;
    *(undefined4 *)(iVar9 + 0xc) = *(undefined4 *)(param_1 + 0x18);
  }
  else {
    *(undefined4 *)(iVar9 + 0x14) = *(undefined4 *)(param_1 + 0x1c);
    *(undefined4 *)(iVar9 + 0x10) = *(undefined4 *)(param_1 + 0x18);
  }
  if (param_1[8] == (vector)0x0) {
    uVar19 = *(uint *)(*(int *)(param_1 + 4) + 0x10);
    uVar20 = *(uint *)(*(int *)(param_1 + 4) + 0xc);
  }
  else {
    uVar19 = *(uint *)(*(int *)(param_1 + 4) + 0xc);
    uVar20 = *(uint *)(*(int *)(param_1 + 4) + 0x10);
  }
  local_ec = (uint)local_ec._1_3_;
  local_ac = (short)uVar19;
  std::__vec_deleter<unsigned_short,std::allocator<unsigned_short>>::push_back
            (&local_8c,&local_ac,local_ec);
  local_e8 = (uint)local_e8._1_3_;
  local_aa = (short)uVar20;
  std::__vec_deleter<unsigned_short,std::allocator<unsigned_short>>::push_back
            (&local_8c,&local_aa,local_e8);
  puVar3 = *(uint **)param_1;
  uVar16 = *puVar3;
  uVar1 = *(ushort *)(local_8c + (int)(((ulonglong)local_88 - 2 & 0xffffffff) << 1));
  uVar17 = puVar3[1];
  uVar2 = *(ushort *)(local_8c + (int)(((ulonglong)local_88 - 1 & 0xffffffff) << 1));
  uVar4 = puVar3[2];
  uVar8 = (uint)uVar1;
  uVar6 = (uint)uVar2;
  uVar18 = uVar16;
  if ((uVar16 == uVar1) || (uVar16 == uVar2)) {
    uVar15 = (uint)uVar1;
    if ((uVar17 == uVar8) || (uVar17 == uVar6)) {
      if ((uVar4 == uVar15) || (uVar4 == uVar6)) {
        if ((uVar16 != uVar17) &&
           ((((uVar16 != uVar4 && (uVar18 = uVar17, uVar17 != uVar16)) && (uVar17 != uVar4)) &&
            ((uVar18 = uVar4, uVar4 != uVar16 && (uVar4 != uVar17)))))) {
          uVar18 = 0xffffffff;
        }
      }
      else if (((uVar16 != uVar15) && (uVar16 != uVar6)) ||
              ((uVar18 = uVar4, uVar17 != uVar8 && (uVar17 != uVar6)))) {
        _printf("GetNextIndex: Triangle doesn\'t have all of its vertices\n");
        _printf("GetNextIndex: Duplicate triangle probably got us derailed\n");
        uVar18 = uVar4;
      }
    }
    else if (((uVar16 != uVar15) && (uVar16 != uVar6)) ||
            ((uVar18 = uVar17, uVar4 != uVar15 && (uVar4 != uVar6)))) {
      _printf("GetNextIndex: Triangle doesn\'t have all of its vertices\n");
      _printf("GetNextIndex: Duplicate triangle probably got us derailed\n");
      uVar18 = uVar17;
    }
  }
  else if (((uVar17 != uVar1) && (uVar17 != uVar2)) || ((uVar4 != uVar8 && (uVar4 != uVar6)))) {
    _printf((char *)uVar13);
    _printf("GetNextIndex: Duplicate triangle probably got us derailed\n");
  }
  local_e4 = (uint)local_e4._1_3_;
  local_a8 = (short)uVar18;
  std::__vec_deleter<unsigned_short,std::allocator<unsigned_short>>::push_back
            (&local_8c,&local_a8,local_e4);
  local_98 = (NvFaceInfo *)
             NvStripifier::FindOtherFace(param_2,uVar20,uVar18,*(NvFaceInfo **)param_1);
  uVar16 = uVar20;
  uVar17 = uVar18;
  while (local_98 != (NvFaceInfo *)0x0) {
    bVar5 = false;
    if ((-1 < (int)*(uint *)(local_98 + 0xc)) ||
       ((-1 < *(int *)(param_1 + 0x1c) && (*(uint *)(local_98 + 0x14) == *(uint *)(param_1 + 0x1c)))
       )) {
      bVar5 = true;
    }
    if (bVar5) break;
    uVar4 = *(uint *)local_98;
    uVar6 = *(uint *)(local_98 + 4);
    uVar1 = *(ushort *)(local_8c + (int)(((ulonglong)local_88 - 2 & 0xffffffff) << 1));
    uVar8 = *(uint *)(local_98 + 8);
    uVar2 = *(ushort *)(local_8c + (int)(((ulonglong)local_88 - 1 & 0xffffffff) << 1));
    uVar11 = (uint)uVar1;
    uVar7 = (uint)uVar2;
    uVar15 = uVar4;
    if ((uVar4 == uVar1) || (uVar4 == uVar2)) {
      uVar12 = (uint)uVar1;
      if ((uVar6 == uVar11) || (uVar6 == uVar7)) {
        if ((uVar8 == uVar12) || (uVar8 == uVar7)) {
          if (((uVar4 != uVar6) &&
              (((uVar4 != uVar8 && (uVar15 = uVar6, uVar6 != uVar4)) && (uVar6 != uVar8)))) &&
             ((uVar15 = uVar8, uVar8 != uVar4 && (uVar8 != uVar6)))) {
            uVar15 = 0xffffffff;
          }
        }
        else if (((uVar4 != uVar12) && (uVar4 != uVar7)) ||
                ((uVar15 = uVar8, uVar6 != uVar11 && (uVar6 != uVar7)))) {
          _printf("GetNextIndex: Triangle doesn\'t have all of its vertices\n");
          _printf("GetNextIndex: Duplicate triangle probably got us derailed\n");
          uVar15 = uVar8;
        }
      }
      else if (((uVar4 != uVar12) && (uVar4 != uVar7)) ||
              ((uVar15 = uVar6, uVar8 != uVar12 && (uVar8 != uVar7)))) {
        _printf("GetNextIndex: Triangle doesn\'t have all of its vertices\n");
        _printf("GetNextIndex: Duplicate triangle probably got us derailed\n");
        uVar15 = uVar6;
      }
    }
    else if (((uVar6 != uVar1) && (uVar6 != uVar2)) || ((uVar8 != uVar11 && (uVar8 != uVar7)))) {
      _printf((char *)uVar13);
      _printf("GetNextIndex: Duplicate triangle probably got us derailed\n");
    }
    iVar9 = NvStripifier::FindOtherFace(param_2,uVar17,uVar15,local_98);
    if (iVar9 == 0) {
LAB_003676bc:
      iVar9 = NvStripifier::FindOtherFace(param_2,uVar16,uVar15,local_98);
      if (iVar9 != 0) {
        bVar5 = false;
        if ((-1 < *(int *)(iVar9 + 0xc)) ||
           ((-1 < *(int *)(param_1 + 0x1c) && (*(int *)(iVar9 + 0x14) == *(int *)(param_1 + 0x1c))))
           ) {
          bVar5 = true;
        }
        if (!bVar5) {
          local_94 = operator_new(0x18);
          if (local_94 != (uint *)0x0) {
            *local_94 = uVar16;
            local_94[1] = uVar17;
            local_94[2] = uVar16;
            local_94[3] = 0xffffffff;
            local_94[4] = 0xffffffff;
            local_94[5] = 0xffffffff;
          }
          local_e0 = local_e0 & 0xffffff;
          std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                    (&local_80,&local_94,local_e0);
          if (*(int *)(param_1 + 0x1c) < 0) {
            local_94[5] = 0xffffffff;
            local_94[3] = *(uint *)(param_1 + 0x18);
          }
          else {
            local_94[5] = *(uint *)(param_1 + 0x1c);
            local_94[4] = *(uint *)(param_1 + 0x18);
          }
          local_a6 = (undefined2)uVar16;
          local_dc = local_dc & 0xffffff;
          std::__vec_deleter<unsigned_short,std::allocator<unsigned_short>>::push_back
                    (&local_8c,&local_a6,local_dc);
          *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
          uVar17 = uVar16;
        }
      }
    }
    else {
      bVar5 = false;
      if ((-1 < *(int *)(iVar9 + 0xc)) ||
         ((-1 < *(int *)(param_1 + 0x1c) && (*(int *)(iVar9 + 0x14) == *(int *)(param_1 + 0x1c)))))
      {
        bVar5 = true;
      }
      if (bVar5) goto LAB_003676bc;
    }
    uVar16 = uVar17;
    local_d8 = local_d8 & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              (&local_80,&local_98,local_d8);
    if (*(int *)(param_1 + 0x1c) < 0) {
      *(undefined4 *)(local_98 + 0x14) = 0xffffffff;
      *(undefined4 *)(local_98 + 0xc) = *(undefined4 *)(param_1 + 0x18);
    }
    else {
      *(undefined4 *)(local_98 + 0x14) = *(undefined4 *)(param_1 + 0x1c);
      *(undefined4 *)(local_98 + 0x10) = *(undefined4 *)(param_1 + 0x18);
    }
    local_a4 = (undefined2)uVar15;
    local_d4 = local_d4 & 0xffffff;
    std::__vec_deleter<unsigned_short,std::allocator<unsigned_short>>::push_back
              (&local_8c,&local_a4,local_d4);
    local_98 = (NvFaceInfo *)NvStripifier::FindOtherFace(param_2,uVar16,uVar15,local_98);
    uVar17 = uVar15;
  }
  local_68 = 0;
  lVar14 = 0;
  local_64 = 0;
  local_60 = 0;
  for (uVar16 = 0; uVar16 < local_7c; uVar16 = uVar16 + 1) {
    local_d0 = local_d0 & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              (&local_68,(ulonglong)local_80 + lVar14,local_d0);
    lVar14 = lVar14 + 4;
  }
  if (local_88 != 0) {
    local_88 = 0;
  }
  local_cc = (uint)local_cc._1_3_;
  local_a2 = (short)uVar18;
  std::__vec_deleter<unsigned_short,std::allocator<unsigned_short>>::push_back
            (&local_8c,&local_a2,local_cc);
  local_c8 = (uint)local_c8._1_3_;
  local_a0 = (short)uVar20;
  std::__vec_deleter<unsigned_short,std::allocator<unsigned_short>>::push_back
            (&local_8c,&local_a0,local_c8);
  local_c4 = (uint)local_c4._1_3_;
  local_9e = (short)uVar19;
  std::__vec_deleter<unsigned_short,std::allocator<unsigned_short>>::push_back
            (&local_8c,&local_9e,local_c4);
  local_98 = (NvFaceInfo *)
             NvStripifier::FindOtherFace(param_2,uVar20,uVar19,*(NvFaceInfo **)param_1);
  while (local_98 != (NvFaceInfo *)0x0) {
    bVar5 = false;
    if ((-1 < *(int *)(local_98 + 0xc)) ||
       ((-1 < *(int *)(param_1 + 0x1c) && (*(int *)(local_98 + 0x14) == *(int *)(param_1 + 0x1c)))))
    {
      bVar5 = true;
    }
    if ((bVar5) ||
       (cVar10 = Unique((NvStripInfo *)param_1,(vector *)&local_68,local_98), cVar10 == '\0'))
    break;
    uVar16 = *(uint *)local_98;
    uVar1 = *(ushort *)(local_8c + (int)(((ulonglong)local_88 - 2 & 0xffffffff) << 1));
    uVar17 = *(uint *)(local_98 + 4);
    uVar2 = *(ushort *)(local_8c + (int)(((ulonglong)local_88 - 1 & 0xffffffff) << 1));
    uVar4 = *(uint *)(local_98 + 8);
    uVar8 = (uint)uVar1;
    uVar6 = (uint)uVar2;
    uVar18 = uVar16;
    if ((uVar16 == uVar1) || (uVar16 == uVar2)) {
      uVar15 = (uint)uVar1;
      if ((uVar17 == uVar8) || (uVar17 == uVar6)) {
        if ((uVar4 == uVar15) || (uVar4 == uVar6)) {
          if ((((uVar16 != uVar17) && (uVar16 != uVar4)) && (uVar18 = uVar17, uVar17 != uVar16)) &&
             (((uVar17 != uVar4 && (uVar18 = uVar4, uVar4 != uVar16)) && (uVar4 != uVar17)))) {
            uVar18 = 0xffffffff;
          }
        }
        else if (((uVar16 != uVar15) && (uVar16 != uVar6)) ||
                ((uVar18 = uVar4, uVar17 != uVar8 && (uVar17 != uVar6)))) {
          _printf("GetNextIndex: Triangle doesn\'t have all of its vertices\n");
          _printf("GetNextIndex: Duplicate triangle probably got us derailed\n");
          uVar18 = uVar4;
        }
      }
      else if (((uVar16 != uVar15) && (uVar16 != uVar6)) ||
              ((uVar18 = uVar17, uVar4 != uVar15 && (uVar4 != uVar6)))) {
        _printf("GetNextIndex: Triangle doesn\'t have all of its vertices\n");
        _printf("GetNextIndex: Duplicate triangle probably got us derailed\n");
        uVar18 = uVar17;
      }
    }
    else if (((uVar17 != uVar1) && (uVar17 != uVar2)) || ((uVar4 != uVar8 && (uVar4 != uVar6)))) {
      _printf((char *)uVar13);
      _printf("GetNextIndex: Duplicate triangle probably got us derailed\n");
    }
    iVar9 = NvStripifier::FindOtherFace(param_2,uVar19,uVar18,local_98);
    uVar16 = uVar19;
    if (iVar9 == 0) {
LAB_00367af0:
      iVar9 = NvStripifier::FindOtherFace(param_2,uVar20,uVar18,local_98);
      if (iVar9 != 0) {
        bVar5 = false;
        if ((-1 < *(int *)(iVar9 + 0xc)) ||
           ((-1 < *(int *)(param_1 + 0x1c) && (*(int *)(iVar9 + 0x14) == *(int *)(param_1 + 0x1c))))
           ) {
          bVar5 = true;
        }
        if (!bVar5) {
          local_90 = operator_new(0x18);
          if (local_90 != (uint *)0x0) {
            *local_90 = uVar20;
            local_90[1] = uVar19;
            local_90[2] = uVar20;
            local_90[3] = 0xffffffff;
            local_90[4] = 0xffffffff;
            local_90[5] = 0xffffffff;
          }
          local_c0 = local_c0 & 0xffffff;
          std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                    (&local_74,&local_90,local_c0);
          if (*(int *)(param_1 + 0x1c) < 0) {
            local_90[5] = 0xffffffff;
            local_90[3] = *(uint *)(param_1 + 0x18);
          }
          else {
            local_90[5] = *(uint *)(param_1 + 0x1c);
            local_90[4] = *(uint *)(param_1 + 0x18);
          }
          local_9c = (undefined2)uVar20;
          local_bc = local_bc & 0xffffff;
          std::__vec_deleter<unsigned_short,std::allocator<unsigned_short>>::push_back
                    (&local_8c,&local_9c,local_bc);
          *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
          uVar16 = uVar20;
        }
      }
    }
    else {
      bVar5 = false;
      if ((-1 < *(int *)(iVar9 + 0xc)) ||
         ((-1 < *(int *)(param_1 + 0x1c) && (*(int *)(iVar9 + 0x14) == *(int *)(param_1 + 0x1c)))))
      {
        bVar5 = true;
      }
      if (bVar5) goto LAB_00367af0;
    }
    local_b8 = local_b8 & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              (&local_74,&local_98,local_b8);
    local_b4 = local_b4 & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              (&local_68,&local_98,local_b4);
    if (*(int *)(param_1 + 0x1c) < 0) {
      *(undefined4 *)(local_98 + 0x14) = 0xffffffff;
      *(undefined4 *)(local_98 + 0xc) = *(undefined4 *)(param_1 + 0x18);
    }
    else {
      *(undefined4 *)(local_98 + 0x14) = *(undefined4 *)(param_1 + 0x1c);
      *(undefined4 *)(local_98 + 0x10) = *(undefined4 *)(param_1 + 0x18);
    }
    local_9a = (undefined2)uVar18;
    local_b0 = local_b0 & 0xffffff;
    std::__vec_deleter<unsigned_short,std::allocator<unsigned_short>>::push_back
              (&local_8c,&local_9a,local_b0);
    local_98 = (NvFaceInfo *)NvStripifier::FindOtherFace(param_2,uVar16,uVar18,local_98);
    uVar19 = uVar18;
    uVar20 = uVar16;
  }
  Combine((NvStripInfo *)param_1,(vector *)&local_80,(vector *)&local_74);
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_68);
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_74);
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_80);
  std::__vec_deleter<unsigned_short,std::allocator<unsigned_short>>::~__vec_deleter
            ((__vec_deleter<unsigned_short,std::allocator<unsigned_short>> *)&local_8c);
  return;
}


