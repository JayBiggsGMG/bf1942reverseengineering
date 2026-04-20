/*
 * Program: Battlefield 1942
 * Function: NvStripifier::CreateStrips
 * Entry: 00368608
 * Naming: semantic
 */


/* NvStripifier::CreateStrips(std::vector<NvStripInfo*, std::allocator<NvStripInfo*> > const&,
   std::vector<int, std::allocator<int> >&, __bool8, unsigned int&) */

void __thiscall
NvStripifier::CreateStrips(NvStripifier *this,int *param_1,int param_2,char param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  char cVar7;
  char cVar8;
  ulonglong uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint local_c0;
  uint local_bc;
  uint local_b8;
  uint local_b4;
  uint local_b0;
  uint local_ac;
  uint local_a8;
  uint local_a4;
  uint local_a0;
  uint local_9c;
  int local_98;
  int local_94;
  int local_90 [2];
  int local_88;
  int local_84;
  int local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  int local_70;
  int local_6c;
  int local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  
  local_88 = 0;
  iVar1 = param_1[1];
  iVar2 = *param_1;
  local_80 = 0;
  uVar9 = ZEXT48(&PTR_execute_0092862c);
  local_7c = 0xffffffff;
  iVar10 = 0;
  local_78 = 0xffffffff;
  iVar13 = 0;
  local_74 = 0xffffffff;
  for (iVar11 = 0; iVar11 < iVar1; iVar11 = iVar11 + 1) {
    iVar5 = *(int *)(iVar2 + iVar13);
    iVar3 = *(int *)(iVar5 + 0x10);
    piVar4 = (int *)**(int **)(iVar5 + 0xc);
    local_68 = piVar4[2];
    local_6c = piVar4[1];
    local_70 = *piVar4;
    local_64 = 0xffffffff;
    local_60 = 0xffffffff;
    local_5c = 0xffffffff;
    local_84 = local_80;
    if (1 < iVar3) {
      iVar6 = GetUniqueVertexInB((NvFaceInfo *)(*(int **)(iVar5 + 0xc))[1],(NvFaceInfo *)&local_70);
      iVar12 = local_70;
      if (iVar6 == local_6c) {
        local_70 = local_6c;
        local_6c = iVar12;
      }
      else if (iVar6 == local_68) {
        local_70 = local_68;
        local_68 = iVar12;
      }
      if (2 < iVar3) {
        cVar7 = IsDegenerate(*(NvFaceInfo **)(*(int *)(iVar5 + 0xc) + 4));
        iVar12 = local_6c;
        if (cVar7 == '\0') {
          GetSharedVertices(*(NvFaceInfo **)(*(int *)(iVar5 + 0xc) + 8),(NvFaceInfo *)&local_70,
                            &local_98,&local_94);
          iVar12 = local_6c;
          if ((local_98 == local_6c) && (local_94 == -1)) {
            local_6c = local_68;
            local_68 = iVar12;
          }
        }
        else if (local_6c == *(int *)(*(int *)(*(int *)(iVar5 + 0xc) + 4) + 4)) {
          local_6c = local_68;
          local_68 = iVar12;
        }
      }
    }
    if ((iVar11 == 0) || (param_4 == '\0')) {
      cVar7 = IsCW(this,(NvFaceInfo *)**(undefined4 **)(iVar5 + 0xc),local_70,local_6c);
      if (cVar7 == '\0') {
        local_c0 = local_c0 & 0xffffff;
        std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                  (param_2,&local_70,local_c0);
      }
    }
    else {
      local_bc = local_bc & 0xffffff;
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                (param_2,&local_70,local_bc);
      iVar12 = *(int *)(param_2 + 4);
      cVar7 = IsCW(this,(NvFaceInfo *)**(undefined4 **)(iVar5 + 0xc),local_70,local_6c);
      cVar8 = NextIsCW(this,iVar12 - iVar10);
      if (cVar8 != cVar7) {
        local_b8 = local_b8 & 0xffffff;
        std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                  (param_2,&local_70,local_b8);
      }
    }
    local_b4 = local_b4 & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              (param_2,&local_70,local_b4);
    local_b0 = local_b0 & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              (param_2,&local_6c,local_b0);
    local_ac = local_ac & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              (param_2,&local_68,local_ac);
    iVar6 = 4;
    local_88 = local_70;
    local_84 = local_6c;
    local_80 = local_68;
    local_7c = local_64;
    local_78 = local_60;
    local_74 = local_5c;
    for (iVar12 = 1; iVar12 < iVar3; iVar12 = iVar12 + 1) {
      local_90[0] = GetUniqueVertexInB((NvFaceInfo *)&local_88,
                                       *(NvFaceInfo **)(*(int *)(iVar5 + 0xc) + iVar6));
      if (local_90[0] == -1) {
        local_a4 = local_a4 & 0xffffff;
        std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                  (param_2,(ulonglong)*(uint *)(*(int *)(iVar5 + 0xc) + iVar6) + 8,local_a4);
        piVar4 = *(int **)(*(int *)(iVar5 + 0xc) + iVar6);
        local_88 = *piVar4;
        local_84 = piVar4[1];
        local_80 = piVar4[2];
      }
      else {
        local_a8 = local_a8 & 0xffffff;
        std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                  (param_2,local_90,local_a8);
        local_88 = local_84;
        local_84 = local_80;
        local_80 = local_90[0];
      }
      iVar6 = iVar6 + 4;
    }
    if (param_4 == '\0') {
      local_9c = local_9c & 0xffffff;
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                (param_2,uVar9 - 0x366c,local_9c);
      iVar10 = iVar10 + 1;
      *param_5 = *param_5 + 1;
    }
    else if (iVar11 != iVar1 + -1) {
      local_a0 = local_a0 & 0xffffff;
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                (param_2,&local_80,local_a0);
    }
    iVar13 = iVar13 + 4;
    local_88 = local_84;
  }
  if (param_4 != '\0') {
    *param_5 = 1;
  }
  return;
}


