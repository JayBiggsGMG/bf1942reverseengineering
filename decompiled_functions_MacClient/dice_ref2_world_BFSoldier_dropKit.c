/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldier::dropKit
 * Entry: 000dc624
 * Naming: semantic
 */


/* WARNING: Type propagation algorithm not settling */
/* dice::ref2::world::BFSoldier::dropKit() */

undefined8 __thiscall dice::ref2::world::BFSoldier::dropKit(BFSoldier *this)

{
  BFSoldier *pBVar1;
  BFSoldier *pBVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar7;
  undefined8 uVar6;
  int *piVar8;
  int iVar9;
  KitPart *this_00;
  ostream *poVar10;
  undefined8 *puVar11;
  char cVar13;
  int *piVar12;
  int iVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  uint local_260;
  int local_25c [3];
  undefined1 auStack_250 [4];
  BFSoldier *local_24c;
  undefined1 auStack_248 [4];
  undefined4 local_244;
  BFSoldier *local_240 [2];
  undefined **local_238 [2];
  float local_230;
  float local_22c;
  float local_228;
  float local_224;
  float local_220;
  float local_21c;
  float local_218;
  float local_214;
  float local_210;
  float local_20c;
  float local_208;
  float local_204;
  string asStack_200 [12];
  string asStack_1f4 [12];
  string asStack_1e8 [12];
  undefined4 local_1dc;
  undefined4 local_1d8;
  undefined4 local_1d4;
  undefined8 local_1d0;
  undefined8 local_1c8;
  undefined8 local_1c0;
  undefined8 local_1b8;
  undefined8 local_1b0;
  undefined8 local_1a8;
  undefined8 local_1a0;
  undefined8 local_198;
  Debug aDStack_190 [32];
  ostream aoStack_170 [120];
  Debug aDStack_f8 [32];
  ostream aoStack_d8 [216];
  
  iVar7 = *(int *)(this + 0x4c);
  if (*(int *)(this + 0x430) == -1) {
    iVar7 = getRootParent((ICompositeObject *)this);
    if (*(int **)(iVar7 + 0x58) != (int *)0x0) {
      (**(code **)(**(int **)(iVar7 + 0x58) + 0x30))();
    }
    uVar6 = 0;
  }
  else {
    piVar8 = (int *)(**(code **)(*objectManager + 0x20))();
    if (piVar8 == (int *)0x0) {
      piVar8 = (int *)(**(code **)(*objectManager + 0x24))
                                (objectManager,*(undefined4 *)(this + 0x430));
    }
    if (piVar8 == (int *)0x0) {
      piVar8 = (int *)0x0;
    }
    else {
      piVar8 = (int *)(**(code **)(*piVar8 + 8))(piVar8,&DAT_0000c378);
    }
    if (piVar8 == (int *)0x0) {
      iVar7 = getRootParent((ICompositeObject *)this);
      if (*(int **)(iVar7 + 0x58) != (int *)0x0) {
        (**(code **)(**(int **)(iVar7 + 0x58) + 0x30))();
      }
      uVar6 = 0;
    }
    else {
      if ((*(int *)(this + 0x3c8) != -1) &&
         (iVar9 = (**(code **)(*(int *)this + 0x104))(this), iVar9 != 0)) {
        (**(code **)(*(int *)this + 0x108))(this,*(undefined4 *)(this + 0x3c8));
      }
      iVar9 = 0;
      for (iVar14 = 0; iVar14 < *(int *)(iVar7 + 0x314); iVar14 = iVar14 + 1) {
        if (iVar14 != 7) {
          *(undefined4 *)(*(int *)(this + 0x3bc) + iVar9) = 0xffffffff;
        }
        iVar9 = iVar9 + 4;
      }
      local_25c[0] = 0;
      for (piVar12 = *(int **)(this + 0x118);
          piVar12 != (int *)(*(int *)(this + 0x118) + *(int *)(this + 0x11c) * 4);
          piVar12 = piVar12 + 1) {
        iVar7 = *piVar12;
        iVar9 = (**(code **)(**(int **)(iVar7 + 0x4c) + 0xc))();
        if (iVar9 != 0x949a) {
          if (*(int *)(iVar7 + 0x50) != 0) {
            (**(code **)(*(int *)this + 0x7c))(this,iVar7);
          }
          (**(code **)(*piVar8 + 0x78))(piVar8,iVar7);
          iVar7 = local_25c[0];
        }
        local_25c[0] = iVar7;
      }
      if (*(int *)(this + 0x11c) != 0) {
        *(undefined4 *)(this + 0x11c) = 0;
      }
      if (local_25c[0] != 0) {
        local_260 = local_260 & 0xffffff;
        std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                  (this + 0x118,local_25c,local_260);
      }
      for (pBVar1 = *(BFSoldier **)(this + 0x42c); pBVar1 != this + 0x428;
          pBVar1 = *(BFSoldier **)(pBVar1 + 4)) {
        iVar7 = *(int *)(pBVar1 + 8);
        piVar12 = (int *)(**(code **)(*(int *)this + 0x74))(this);
        if (piVar12 == (int *)0x0) {
          this_00 = (KitPart *)0x0;
        }
        else {
          this_00 = (KitPart *)(**(code **)(*piVar12 + 8))(piVar12,&DAT_0000c378);
        }
        while (this_00 != (KitPart *)0x0) {
          if (iVar7 == *(int *)(this_00 + 0x48)) goto LAB_000dc91c;
          piVar12 = *(int **)(this_00 + 0x54);
          if (piVar12 == (int *)0x0) {
            this_00 = (KitPart *)0x0;
          }
          else {
            this_00 = (KitPart *)(**(code **)(*piVar12 + 8))(piVar12,&DAT_0000c378);
          }
        }
        this_00 = (KitPart *)0x0;
LAB_000dc91c:
        if (this_00 == (KitPart *)0x0) {
          std::string::string(asStack_1e8,"");
          std::string::string(asStack_1f4,"");
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_f8,4,asStack_1e8,0,asStack_1f4);
          poVar10 = std::operator<<(aoStack_d8,"kitpart not found connected to soldier, objectId:");
          std::ostream::operator<<(poVar10,iVar7);
          Debug::~Debug(aDStack_f8);
          std::string::~string(asStack_1f4);
          std::string::~string(asStack_1e8);
        }
        else {
          cVar13 = (**(code **)(*(int *)this + 0x188))(this,this_00);
          if (cVar13 == '\0') {
            std::string::string(asStack_200,"");
            std::string::string(asStack_1f4,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_190,4,asStack_200,0,asStack_1f4);
            uVar6 = (**(code **)(**(int **)(this_00 + 0x4c) + 0x14))();
            poVar10 = std::operator<<(aoStack_170,"kitpart not found connected to soldier: ");
            std::operator<<(poVar10,uVar6);
            Debug::~Debug(aDStack_190);
            std::string::~string(asStack_1f4);
            std::string::~string(asStack_200);
          }
          (**(code **)(*(int *)this_00 + 0x24))(this_00,1,0);
          (**(code **)(*piVar8 + 0x78))(piVar8,this_00);
          cVar13 = KitPart::isActiveKitPart(this_00);
          if (cVar13 != '\0') {
            for (pBVar2 = *(BFSoldier **)(this + 300);
                (pBVar2 != this + 0x128 && (*(KitPart **)(pBVar2 + 8) != this_00));
                pBVar2 = *(BFSoldier **)(pBVar2 + 4)) {
            }
            if (pBVar2 != this + 0x128) {
              local_24c = pBVar2;
              std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
                        (auStack_250,this + 0x124,&local_24c);
            }
            ActiveKitPart::handleDrop((ActiveKitPart *)this_00);
          }
        }
      }
      local_240[0] = this + 0x428;
      local_244 = *(undefined4 *)(this + 0x42c);
      std::__list_deleter<int,std::allocator<int>>::erase
                (auStack_248,this + 0x424,&local_244,local_240);
      puVar11 = (undefined8 *)(**(code **)(*(int *)this + 0x38))(this);
      local_1d0 = *puVar11;
      local_1c8 = puVar11[1];
      local_1c0 = puVar11[2];
      local_1b8 = puVar11[3];
      local_1b0 = puVar11[4];
      local_1a8 = puVar11[5];
      local_1a0._0_4_ = (float)((ulonglong)puVar11[6] >> 0x20);
      dVar15 = (double)local_1a0._0_4_;
      local_230 = 0.0;
      local_198._0_4_ = (float)((ulonglong)puVar11[7] >> 0x20);
      dVar16 = (double)local_198._0_4_;
      local_22c = 0.0;
      local_228 = 0.0;
      local_1a0 = puVar11[6];
      local_198 = puVar11[7];
      dVar15 = (double)(**(code **)(*geom::terrainBase + 0x54))(dVar15,dVar16);
      dVar15 = (double)(float)(dVar15 - (double)local_1a0._4_4_);
      local_25c[1] = 0;
      local_224 = 0.0;
      local_220 = 0.0;
      local_21c = 0.0;
      local_218 = 0.0;
      local_214 = 0.0;
      local_210 = 0.0;
      local_25c[2] = 0;
      local_20c = 0.0;
      local_208 = -1000.0;
      local_204 = 0.0;
      ObjectFlagPredicator::ObjectFlagPredicator((ObjectFlagPredicator *)local_238,0x2000200);
      local_1dc = local_1a0._0_4_;
      local_238[0] = &PTR_predicate_00967cfc;
      local_1d8 = local_1a0._4_4_;
      local_1d4 = local_198._0_4_;
      cVar13 = (**(code **)(*objectManager + 0x48))
                         (objectManager,local_25c + 1,&local_224,&local_218,local_25c + 2,&local_1dc
                          ,&local_20c,local_238);
      if (cVar13 != '\0') {
        dVar17 = (double)(local_220 - local_1a0._4_4_);
        dVar16 = (double)_fabs(dVar15);
        dVar18 = (double)(float)dVar16;
        dVar16 = (double)_fabs(dVar17);
        if ((double)(float)dVar16 < dVar18) {
          local_230 = local_218;
          local_22c = local_214;
          local_228 = local_210;
          dVar15 = dVar17;
        }
      }
      local_1c0 = CONCAT44(local_230,local_22c);
      local_1b8 = CONCAT44(local_228,local_1b8._4_4_);
      fVar5 = local_1d0._4_4_ * local_228 - local_1c8._0_4_ * local_22c;
      fVar4 = local_1d0._0_4_ * local_22c - local_1d0._4_4_ * local_230;
      fVar3 = local_1c8._0_4_ * local_230 - local_1d0._0_4_ * local_228;
      local_1a0 = CONCAT44(local_1a0._0_4_,(float)((double)local_1a0._4_4_ + dVar15));
      local_1b0 = CONCAT44(fVar5,fVar3);
      local_1a8 = CONCAT44(fVar4,local_1a8._4_4_);
      local_1d0 = CONCAT44(local_22c * fVar4 - local_228 * fVar3,
                           local_228 * fVar5 - local_230 * fVar4);
      local_1c8 = CONCAT44(local_230 * fVar3 - local_22c * fVar5,local_1c8._4_4_);
      if (piVar8 == (int *)0x0) {
        piVar12 = (int *)0x0;
      }
      else {
        piVar12 = (int *)(**(code **)(*piVar8 + 8))(piVar8,&DAT_0000c49c);
      }
      (**(code **)(*piVar12 + 0x24))();
      (**(code **)(*piVar8 + 0x3c))(piVar8,&local_1d0);
      if (piVar8 == (int *)0x0) {
        piVar8 = (int *)0x0;
      }
      else {
        piVar8 = (int *)(**(code **)(*piVar8 + 8))(piVar8,&DAT_0000c49c);
      }
      (**(code **)(*piVar8 + 0x14))(piVar8,0xffffffffffffffff);
      *(undefined4 *)(this + 0x430) = 0xffffffff;
      iVar7 = getRootParent((ICompositeObject *)this);
      if (*(int **)(iVar7 + 0x58) != (int *)0x0) {
        (**(code **)(**(int **)(iVar7 + 0x58) + 0x30))();
      }
      *(undefined4 *)(this + 0x3c8) = 0xffffffff;
      uVar6 = 1;
    }
  }
  return uVar6;
}


