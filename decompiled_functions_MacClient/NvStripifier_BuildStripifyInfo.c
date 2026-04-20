/*
 * Program: Battlefield 1942
 * Function: NvStripifier::BuildStripifyInfo
 * Entry: 003668bc
 * Naming: semantic
 */


/* NvStripifier::BuildStripifyInfo(std::vector<NvFaceInfo*, std::allocator<NvFaceInfo*> >&,
   std::vector<NvEdgeInfo*, std::allocator<NvEdgeInfo*> >&, unsigned short) */

void __thiscall
NvStripifier::BuildStripifyInfo(NvStripifier *this,vector *param_1,vector *param_2,ushort param_3)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  longlong lVar9;
  longlong lVar10;
  ulonglong uVar11;
  char cVar15;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  ulonglong uVar16;
  int iVar18;
  undefined8 uVar17;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  ulonglong uVar24;
  uint local_80;
  undefined4 local_7c;
  undefined4 local_78;
  uint local_74;
  NvFaceInfo *local_70;
  int local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  
  uVar11 = (longlong)*(int *)(this + 4) / 3 + ((longlong)*(int *)(this + 4) >> 0x3f) & 0xffffffff;
  uVar11 = uVar11 - ((longlong)(uVar11 << 0x20) >> 0x3f);
  local_6c = (int)uVar11;
  if ((ulonglong)*(uint *)(param_1 + 8) < (uVar11 & 0xffffffff)) {
    local_80 = local_80 & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::reallocate_copy
              (param_1,local_6c,local_80);
  }
  local_74 = (uint)local_74._1_3_;
  uVar16 = (longlong)(short)param_3 + 1;
  uVar11 = (ulonglong)*(uint *)(param_2 + 4);
  if (uVar11 < (uVar16 & 0xffffffff)) {
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::append
              (param_2,uVar16 - uVar11,local_74);
  }
  else if ((uVar16 & 0xffffffff) < uVar11) {
    *(int *)(param_2 + 4) = (int)uVar16;
  }
  iVar18 = (int)uVar16;
  uVar11 = 0;
  iVar22 = 0;
  if (0 < iVar18) {
    if (8 < iVar18) {
      bVar5 = false;
      if ((-1 < iVar18) && (iVar18 < 0x7fffffff)) {
        bVar5 = true;
      }
      if ((bVar5) &&
         (uVar24 = (ulonglong)((longlong)(short)param_3 << 0x20) >> 0x23, 0 < (short)param_3 + -7))
      {
        do {
          uVar11 = uVar11 + 8;
          *(undefined4 *)(*(int *)param_2 + iVar22) = 0;
          *(undefined4 *)(*(int *)param_2 + iVar22 + 4) = 0;
          *(undefined4 *)(*(int *)param_2 + iVar22 + 8) = 0;
          *(undefined4 *)(*(int *)param_2 + iVar22 + 0xc) = 0;
          *(undefined4 *)(*(int *)param_2 + iVar22 + 0x10) = 0;
          *(undefined4 *)(*(int *)param_2 + iVar22 + 0x14) = 0;
          *(undefined4 *)(*(int *)param_2 + iVar22 + 0x18) = 0;
          *(undefined4 *)(*(int *)param_2 + iVar22 + 0x1c) = 0;
          iVar22 = iVar22 + 0x20;
          uVar24 = uVar24 - 1;
        } while (uVar24 != 0);
      }
    }
    lVar9 = uVar16 - uVar11;
    lVar10 = (uVar11 & 0x3fffffff) << 2;
    if ((int)uVar11 < iVar18) {
      do {
        *(undefined4 *)(*(int *)param_2 + (int)lVar10) = 0;
        lVar10 = lVar10 + 4;
        lVar9 = lVar9 + -1;
      } while (lVar9 != 0);
    }
  }
  iVar22 = 0;
  local_64 = 0;
  local_60 = 0;
  iVar18 = 0;
  local_68 = 0;
  uVar17 = 0xffffffffffffffff;
  local_5c = 0;
  local_58 = 0;
  while( true ) {
    if (local_6c <= iVar22) break;
    iVar4 = *(int *)this;
    bVar6 = false;
    bVar7 = false;
    uVar1 = *(ushort *)(iVar4 + iVar18);
    uVar2 = *(ushort *)(iVar4 + iVar18 + 2);
    uVar3 = *(ushort *)(iVar4 + iVar18 + 4);
    bVar8 = false;
    bVar5 = true;
    iVar18 = iVar18 + 6;
    cVar15 = IsDegenerate(this,uVar1,uVar2,uVar3);
    if (cVar15 == '\0') {
      local_70 = operator_new(0x18);
      uVar23 = (uint)uVar1;
      uVar21 = (uint)uVar2;
      uVar20 = (uint)uVar3;
      if (local_70 != (NvFaceInfo *)0x0) {
        *(uint *)local_70 = uVar23;
        *(uint *)(local_70 + 4) = uVar21;
        *(uint *)(local_70 + 8) = uVar20;
        uVar19 = (uint)uVar17;
        *(uint *)(local_70 + 0xc) = uVar19;
        *(uint *)(local_70 + 0x10) = uVar19;
        *(uint *)(local_70 + 0x14) = uVar19;
      }
      puVar12 = (undefined4 *)FindEdgeInfo(param_2,(uint)uVar1,(uint)uVar2);
      if (puVar12 == (undefined4 *)0x0) {
        bVar5 = false;
        puVar12 = operator_new(0x1c);
        if (puVar12 != (undefined4 *)0x0) {
          puVar12[3] = uVar23;
          puVar12[4] = uVar21;
          puVar12[1] = 0;
          puVar12[2] = 0;
          puVar12[5] = 0;
          puVar12[6] = 0;
          *puVar12 = 2;
        }
        puVar12[5] = *(undefined4 *)(*(int *)param_2 + (uint)uVar1 * 4);
        puVar12[6] = *(undefined4 *)(*(int *)param_2 + (uint)uVar2 * 4);
        *(undefined4 **)(*(int *)param_2 + (uint)uVar1 * 4) = puVar12;
        *(undefined4 **)(*(int *)param_2 + (uint)uVar2 * 4) = puVar12;
        puVar12[1] = local_70;
      }
      else if (puVar12[2] == 0) {
        bVar6 = true;
        puVar12[2] = local_70;
      }
      else {
        _printf("BuildStripifyInfo: > 2 triangles on an edge... uncertain consequences\n");
      }
      puVar13 = (undefined4 *)FindEdgeInfo(param_2,(uint)uVar2,(uint)uVar3);
      if (puVar13 == (undefined4 *)0x0) {
        bVar5 = false;
        puVar13 = operator_new(0x1c);
        if (puVar13 != (undefined4 *)0x0) {
          puVar13[3] = uVar21;
          puVar13[4] = uVar20;
          puVar13[1] = 0;
          puVar13[2] = 0;
          puVar13[5] = 0;
          puVar13[6] = 0;
          *puVar13 = 2;
        }
        puVar13[5] = *(undefined4 *)(*(int *)param_2 + (uint)uVar2 * 4);
        puVar13[6] = *(undefined4 *)(*(int *)param_2 + (uint)uVar3 * 4);
        *(undefined4 **)(*(int *)param_2 + (uint)uVar2 * 4) = puVar13;
        *(undefined4 **)(*(int *)param_2 + (uint)uVar3 * 4) = puVar13;
        puVar13[1] = local_70;
      }
      else if (puVar13[2] == 0) {
        bVar7 = true;
        puVar13[2] = local_70;
      }
      else {
        _printf("BuildStripifyInfo: > 2 triangles on an edge... uncertain consequences\n");
      }
      puVar14 = (undefined4 *)FindEdgeInfo(param_2,(uint)uVar3,(uint)uVar1);
      if (puVar14 == (undefined4 *)0x0) {
        bVar5 = false;
        puVar14 = operator_new(0x1c);
        if (puVar14 != (undefined4 *)0x0) {
          puVar14[3] = uVar20;
          puVar14[4] = uVar23;
          puVar14[1] = 0;
          puVar14[2] = 0;
          puVar14[5] = 0;
          puVar14[6] = 0;
          *puVar14 = 2;
        }
        puVar14[5] = *(undefined4 *)(*(int *)param_2 + (uint)uVar3 * 4);
        puVar14[6] = *(undefined4 *)(*(int *)param_2 + (uint)uVar1 * 4);
        *(undefined4 **)(*(int *)param_2 + (uint)uVar3 * 4) = puVar14;
        *(undefined4 **)(*(int *)param_2 + (uint)uVar1 * 4) = puVar14;
        puVar14[1] = local_70;
      }
      else if (puVar14[2] == 0) {
        bVar8 = true;
        puVar14[2] = local_70;
      }
      else {
        _printf("BuildStripifyInfo: > 2 triangles on an edge... uncertain consequences\n");
      }
      if (bVar5) {
        cVar15 = AlreadyExists(this,local_70,param_1);
        if (cVar15 == '\0') {
          local_7c = CONCAT13((char)local_68,local_7c._1_3_);
          std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                    (param_1,&local_70,local_7c);
        }
        else {
          operator_delete(local_70);
          if (bVar6) {
            puVar12[2] = local_64;
          }
          if (bVar7) {
            puVar13[2] = local_60;
          }
          if (bVar8) {
            puVar14[2] = local_5c;
          }
        }
      }
      else {
        local_78 = CONCAT13((char)local_58,local_78._1_3_);
        std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                  (param_1,&local_70,local_78);
      }
    }
    iVar22 = iVar22 + 1;
  }
  return;
}


