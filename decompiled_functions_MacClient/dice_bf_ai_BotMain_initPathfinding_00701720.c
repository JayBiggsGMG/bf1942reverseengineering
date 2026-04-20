/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotMain::initPathfinding
 * Entry: 00701720
 * Naming: semantic
 */


/* dice::bf::ai::BotMain::initPathfinding(dice::bf::ai::BotMain::Path*,
   std::vector<dice::ref2::Pos3, std::allocator<dice::ref2::Pos3> >&, dice::ref2::Pos3 const&,
   dice::bf::ai::PathCache, float) */

undefined8 __thiscall
dice::bf::ai::BotMain::initPathfinding
          (double param_1_00,BotMain *this,MapPos *param_1,
          vector<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>> *param_2,Pos3 *param_3,
          undefined8 param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  uint *puVar5;
  int *piVar6;
  ulonglong uVar7;
  int iVar9;
  char cVar13;
  undefined8 uVar8;
  uint uVar10;
  Pos3 *pPVar11;
  float *pfVar12;
  ulong uVar14;
  int *piVar15;
  double dVar16;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  MapPos aMStack_c4 [12];
  int local_b8;
  int local_b4;
  int local_b0;
  int local_ac;
  int local_a8;
  int local_a4;
  int local_a0;
  int local_9c;
  int local_98;
  MapPos aMStack_94 [12];
  Vec3 aVStack_88 [12];
  Vec3 aVStack_7c [12];
  MapPos aMStack_70 [12];
  Vec3 aVStack_64 [12];
  longlong local_58;
  longlong local_50;
  longlong local_48;
  
  piVar6 = IAIPathfinding::instance;
  uVar10 = *(uint *)(this + 0xa0);
  if (((uVar10 & 0xffff) == 0) ||
     (puVar5 = (uint *)(*informationManager + ((uVar10 & 0xffff) - 1) * 8),
     uVar10 >> 0x10 != (uint)*(ushort *)(puVar5 + 1))) {
    uVar7 = 0;
  }
  else {
    uVar7 = (ulonglong)*puVar5;
  }
  if (uVar7 == 0xffffffffffffffdc) {
    piVar15 = (int *)0x0;
  }
  else {
    piVar15 = *(int **)((int)uVar7 + 0x2c);
  }
  iVar9 = (**(code **)(**(int **)(piVar15[1] + 0x20) + 0x98))(*(int **)(piVar15[1] + 0x20),2);
  local_dc = *(undefined4 *)(param_3 + 8);
  uVar4 = *(undefined4 *)(*(int *)(iVar9 + 0x14) + 4);
  local_e0 = *(undefined4 *)param_3;
  local_d8 = local_e0;
  local_d4 = local_dc;
  cVar13 = (**(code **)(*piVar6 + 0x78))(piVar6,uVar4,&local_e0);
  if (cVar13 == '\0') {
    uVar8 = 0;
  }
  else {
    local_b0 = (int)(MapPos::mInvScaleZ * *(float *)(param_3 + 8));
    local_48 = (longlong)local_b0;
    local_b4 = (int)(MapPos::mInvScaleY * *(float *)(param_3 + 4));
    local_50 = (longlong)local_b4;
    local_b8 = (int)(MapPos::mInvScaleX * *(float *)param_3);
    local_58 = (longlong)local_b8;
    cVar13 = (**(code **)(*piVar6 + 0x90))(piVar6,uVar4,&local_b8,&local_d0);
    if (cVar13 == '\0') {
      uVar8 = 0;
    }
    else {
      pfVar12 = (float *)(*(int *)param_2 + (*(int *)(param_2 + 4) + -1) * 0xc);
      local_a4 = (int)(MapPos::mInvScaleZ * pfVar12[2]);
      local_58 = (longlong)local_a4;
      local_a8 = (int)(MapPos::mInvScaleY * pfVar12[1]);
      local_50 = (longlong)local_a8;
      local_ac = (int)(MapPos::mInvScaleX * *pfVar12);
      local_48 = (longlong)local_ac;
      cVar13 = (**(code **)(*piVar6 + 0x70))(piVar6,uVar4,&local_ac);
      if ((cVar13 == '\0') &&
         (cVar13 = (**(code **)(*piVar15 + 0x20))(piVar15,pfVar12), cVar13 == '\0')) {
        return 0;
      }
      local_98 = (int)(MapPos::mInvScaleZ * pfVar12[2]);
      local_58 = (longlong)local_98;
      local_9c = (int)(MapPos::mInvScaleY * pfVar12[1]);
      local_50 = (longlong)local_9c;
      local_a0 = (int)(MapPos::mInvScaleX * *pfVar12);
      local_48 = (longlong)local_a0;
      cVar13 = (**(code **)(*piVar6 + 0x90))(piVar6,uVar4,&local_a0,aMStack_c4);
      if (cVar13 == '\0') {
        uVar8 = 0;
      }
      else if (((*(uint *)(param_1 + 0xa0) & 4) == 0) &&
              (cVar13 = validateCachedPath((Path *)this,param_1,(Pos3 *)&local_d0), cVar13 != '\0'))
      {
        setActiveCache(this,param_6);
        fVar1 = *(float *)param_3;
        uVar8 = 1;
        fVar2 = *(float *)(param_3 + 4);
        fVar3 = *(float *)(param_3 + 8);
        *(int *)(param_1 + 0x10) = (int)(fVar1 * MapPos::mInvScaleX);
        *(int *)(param_1 + 0x14) = (int)(fVar2 * MapPos::mInvScaleY);
        *(int *)(param_1 + 0x18) = (int)(fVar3 * MapPos::mInvScaleZ);
        *(undefined4 *)(param_1 + 0x28) = local_d0;
        *(undefined4 *)(param_1 + 0x2c) = local_cc;
        *(undefined4 *)(param_1 + 0x30) = local_c8;
        *(float *)(param_1 + 0x40) = fVar1;
        *(float *)(param_1 + 0x44) = fVar3;
        *(float *)(param_1 + 0x5c) = (float)param_1_00;
      }
      else {
        this[0x1a8] = (BotMain)0x1;
        if (*(int *)(this + 0x1c4) != -1) {
          (**(code **)(*piVar6 + 0x60))(piVar6,this + 0x1c4);
          *(undefined4 *)(this + 0x1c4) = 0xffffffff;
        }
        **(undefined4 **)(this + 0x208) = 0;
        setActiveCache(this,param_6);
        std::__deque_deleter<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>,(__bool8)0>::
        clear((__deque_deleter<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>,(__bool8)0>
               *)(param_1 + 0x70));
        std::__deque_deleter<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>,(__bool8)0>::
        clear((__deque_deleter<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>,(__bool8)0>
               *)(param_1 + 0x88));
        *(undefined4 *)(param_1 + 0xc) = 0;
        *(undefined4 *)(param_1 + 8) = 0;
        *(undefined4 *)(param_1 + 4) = 0;
        for (uVar14 = 0;
            uVar10 = std::__vec_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::size
                               ((__vec_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>> *)
                                param_2), uVar14 < uVar10; uVar14 = uVar14 + 1) {
          pPVar11 = (Pos3 *)std::vector<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::
                            operator[](param_2,uVar14);
          ref2::Vec3::Vec3(aVStack_88,pPVar11);
          MapPos::MapPos(aMStack_94,aVStack_88);
          std::__deque_deleter<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>,(__bool8)0>
          ::push_back((__deque_deleter<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>,(__bool8)0>
                       *)(param_1 + 0x88),aMStack_94);
        }
        ref2::Vec3::Vec3(aVStack_7c,param_3);
        MapPos::set(param_1 + 0x10,aVStack_7c);
        MapPos::set(param_1 + 0x1c,aMStack_c4);
        MapPos::set(param_1 + 0x28,(MapPos *)&local_d0);
        pPVar11 = (Pos3 *)std::__vec_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::
                          back((__vec_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>> *)
                               param_2);
        ref2::Vec3::Vec3(aVStack_64,pPVar11);
        MapPos::MapPos(aMStack_70,aVStack_64);
        MapPos::set(param_1 + 0x34,aMStack_70);
        pfVar12 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                     ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)param_3
                                      ,2);
        dVar16 = (double)*pfVar12;
        pfVar12 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                     ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)param_3
                                      ,0);
        ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::set
                  ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)(param_1 + 0x40),*pfVar12,
                   (float)dVar16);
        *(undefined4 *)(param_1 + 0xa0) = 0;
        uVar8 = 1;
        *(float *)(param_1 + 0x5c) = (float)param_1_00;
      }
    }
  }
  return uVar8;
}


