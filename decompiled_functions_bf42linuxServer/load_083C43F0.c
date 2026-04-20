// Original: load
// Cleaned: load
// Address: 0x083C43F0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::geom::TreeMeshTemplate::load() */

undefined4 __thiscall dice::ref2::geom::TreeMeshTemplate::load(TreeMeshTemplate *this)

{
  int *piVar1;
  LocalBoundingBox *this_00;
  SmartItf<dice::ref2::geom::IVectorCollider,&dice::ref2::geom::IID_IVectorCollider> *pSVar2;
  SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh> *pSVar3;
  SmartItf<dice::ref2::geom::IVectorCollider,&dice::ref2::geom::IID_IVectorCollider> *pSVar4;
  SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh> *pSVar5;
  int *piVar6;
  char cVar7;
  size_t sVar8;
  undefined4 uVar9;
  uint uVar10;
  allocator *__nbytes;
  int *piVar11;
  int iVar12;
  int *piVar13;
  int *extraout_ECX;
  allocator *extraout_ECX_00;
  int iVar14;
  undefined *puVar15;
  IStream *pIVar16;
  allocator *paVar17;
  float local_1b0;
  int local_1a0;
  uint local_188;
  SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh> *local_184;
  SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh> *local_180;
  SmartItf<dice::ref2::geom::IVectorCollider,&dice::ref2::geom::IID_IVectorCollider> *local_17c;
  SmartItf<dice::ref2::geom::IVectorCollider,&dice::ref2::geom::IID_IVectorCollider> *local_178;
  IStream local_174 [4];
  int local_170 [61];
  int *local_7c;
  undefined4 local_78;
  undefined4 local_74;
  int *local_6c;
  undefined4 local_68;
  undefined4 local_64;
  float local_5c;
  float local_58;
  float local_54;
  int local_4c [4];
  int local_3c [4];
  IStream *local_2c;
  
  std::string::string((string *)&local_5c,"TreeMesh/",(allocator *)&local_6c);
  std::operator+((string *)local_4c,(string *)&local_5c);
  std::string::string((string *)local_3c,(string *)local_4c);
  sVar8 = strlen(".tm");
  puVar15 = &DAT_0869df5f;
  std::string::append((char *)local_3c,0x869df5f);
  local_2c = (IStream *)
             (**(code **)(*io::fileManager + 0xc))
                       (io::fileManager,(string *)local_3c,2,0,0,puVar15,sVar8);
  LOCK();
  piVar1 = (int *)(local_3c[0] + -4);
  iVar14 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar14 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_4c[0] + -4);
  iVar14 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar14 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
  }
  __nbytes = (allocator *)((int)local_5c + -0xc);
  LOCK();
  piVar1 = (int *)((int)local_5c + -4);
  iVar14 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar14 < 1) {
    std::string::_Rep::_M_destroy(__nbytes);
    __nbytes = extraout_ECX_00;
  }
  uVar9 = 0;
  if (local_2c != (IStream *)0x0) {
    paVar17 = __nbytes;
    io::read((int)local_2c,local_170,(size_t)__nbytes);
    pIVar16 = local_174;
    sVar8 = io::read((int)local_2c,pIVar16,(size_t)__nbytes);
    if (local_170[0] == 3) {
      io::read((int)local_2c,this + 0xb8,sVar8);
      this_00 = (LocalBoundingBox *)(this + 0x48);
      io::read((int)local_2c,this_00,sVar8);
      io::read((int)local_2c,this + 0x6c,sVar8);
      io::read<dice::ref2::geom::TreeMeshTemplate::Block>(local_2c,(vector *)(this + 0x18));
      io::read<dice::ref2::geom::TreeMeshTemplate::Block>(local_2c,(vector *)(this + 0x24));
      io::read<dice::ref2::geom::TreeMeshTemplate::Block>(local_2c,(vector *)(this + 0x30));
      io::read<dice::ref2::geom::TreeMeshTemplate::Block>(local_2c,(vector *)(this + 0x3c));
      local_7c = (int *)0x0;
      uVar10 = *(int *)(this + 0x158) - *(int *)(this + 0x154) >> 2;
      if (uVar10 < 2) {
        std::
        vector<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,&dice::ref2::geom::IID_IVectorCollider>,std::allocator<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,&dice::ref2::geom::IID_IVectorCollider>>>
        ::_M_fill_insert((vector<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,&dice::ref2::geom::IID_IVectorCollider>,std::allocator<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,&dice::ref2::geom::IID_IVectorCollider>>>
                          *)(this + 0x154),*(undefined4 *)(this + 0x158),1 - uVar10,&local_7c);
      }
      else {
        iVar14 = *(int *)(this + 0x158);
        pSVar4 = *(SmartItf<dice::ref2::geom::IVectorCollider,&dice::ref2::geom::IID_IVectorCollider>
                   **)(this + 0x158);
        pSVar2 = (SmartItf<dice::ref2::geom::IVectorCollider,&dice::ref2::geom::IID_IVectorCollider>
                  *)(*(int *)(this + 0x154) + 4);
        local_178 = pSVar2;
        for (local_17c = pSVar2; local_17c != pSVar4; local_17c = local_17c + 4) {
          SmartItf<dice::ref2::geom::IVectorCollider,&dice::ref2::geom::IID_IVectorCollider>::
          ~SmartItf(local_17c);
        }
        *(uint *)(this + 0x158) = *(int *)(this + 0x158) - (iVar14 - (int)pSVar2 & 0xfffffffcU);
      }
      if (local_7c != (int *)0x0) {
        (**(code **)(*local_7c + 4))(local_7c);
      }
      local_7c = (int *)0x0;
      uVar10 = *(int *)(this + 0x164) - *(int *)(this + 0x160) >> 2;
      if (uVar10 < 2) {
        sVar8 = std::
                vector<dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh>,std::allocator<dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh>>>
                ::_M_fill_insert((vector<dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh>,std::allocator<dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh>>>
                                  *)(this + 0x160),*(undefined4 *)(this + 0x164),1 - uVar10,
                                 &local_7c);
      }
      else {
        iVar14 = *(int *)(this + 0x164);
        pSVar5 = *(SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh>
                   **)(this + 0x164);
        pSVar3 = (SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh> *
                 )(*(int *)(this + 0x160) + 4);
        local_180 = pSVar3;
        for (local_184 = pSVar3; local_184 != pSVar5; local_184 = local_184 + 4) {
          SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh>::
          ~SmartItf(local_184);
        }
        sVar8 = iVar14 - (int)pSVar3 & 0xfffffffc;
        *(size_t *)(this + 0x164) = *(int *)(this + 0x164) - sVar8;
      }
      if (local_7c != (int *)0x0) {
        sVar8 = (**(code **)(*local_7c + 4))(local_7c);
      }
      local_1a0 = 0;
      iVar14 = 0;
      do {
        pIVar16 = local_2c;
        io::read((int)local_2c,&local_188,sVar8);
        if (local_188 != 0) {
          SmartItf<dice::ref2::geom::IVectorCollider,&dice::ref2::geom::IID_IVectorCollider>::create
                    ((SmartItf<dice::ref2::geom::IVectorCollider,&dice::ref2::geom::IID_IVectorCollider>
                      *)(*(int *)(this + 0x154) + iVar14),local_188);
          piVar1 = *(int **)(*(int *)(this + 0x154) + iVar14);
          if (piVar1 != (int *)0x0) {
            __nbytes = (allocator *)
                       (**(code **)(*piVar1 + 8))(piVar1,io::IID_IStreamPersist,pIVar16,pIVar16);
            if ((__nbytes != (allocator *)0x0) &&
               (pIVar16 = local_2c, paVar17 = __nbytes,
               cVar7 = (**(code **)(*(int *)__nbytes + 0x10))(__nbytes,local_2c,__nbytes,__nbytes),
               cVar7 == '\0')) goto LAB_083c44e4;
            piVar11 = (int *)(*(int *)(this + 0x160) + iVar14);
            piVar1 = (int *)*piVar11;
            piVar6 = *(int **)(*(int *)(this + 0x154) + iVar14);
            piVar13 = piVar11;
            if (piVar1 != (int *)0x0) {
              (**(code **)(*piVar1 + 4))(piVar1);
              *piVar11 = 0;
              piVar13 = extraout_ECX;
            }
            if (piVar6 != (int *)0x0) {
              iVar12 = (**(code **)(*piVar6 + 8))(piVar6,IID_ICollisionMesh,piVar13,piVar13);
              *piVar11 = iVar12;
            }
            (**(code **)**(undefined4 **)(*(int *)(this + 0x160) + iVar14))
                      (*(undefined4 **)(*(int *)(this + 0x160) + iVar14));
          }
        }
        iVar14 = iVar14 + 4;
        local_1a0 = local_1a0 + 1;
        sVar8 = 0;
      } while (local_1a0 == 0);
      io::readBytes<dice::ref2::geom::VertexDifNormal2SetTex2D>(local_2c,(vector *)(this + 0x130));
      io::readBytes<unsigned_short>(local_2c,(vector *)(this + 0x13c));
      local_58 = *(float *)(this + 0x58) + *(float *)(this + 0x4c);
      local_54 = *(float *)(this + 0x5c) + *(float *)(this + 0x50);
      local_5c = *(float *)(this + 0x54) + *(float *)(this + 0x48);
      operator*((ref2 *)&local_6c,0.5,(BaseVector3 *)&local_5c);
      local_78 = local_68;
      local_7c = local_6c;
      local_74 = local_64;
      *(int **)(this + 0x90) = local_6c;
      *(undefined4 *)(this + 0x94) = local_68;
      *(undefined4 *)(this + 0x98) = local_64;
      if (this[0x68] != (TreeMeshTemplate)0x0) {
        LocalBoundingBox::calcRadius(this_00);
      }
      *(undefined4 *)(this + 0xa8) = *(undefined4 *)(this + 100);
      local_1b0 = ABS(*(float *)(this + 0x48));
      if (local_1b0 <= 0.0) {
        local_1b0 = 0.0;
      }
      if (local_1b0 < ABS(*(float *)(this + 0x50))) {
        local_1b0 = ABS(*(float *)(this + 0x50));
      }
      if (local_1b0 < ABS(*(float *)(this + 0x54))) {
        local_1b0 = ABS(*(float *)(this + 0x54));
      }
      if (local_1b0 < ABS(*(float *)(this + 0x5c))) {
        local_1b0 = ABS(*(float *)(this + 0x5c));
      }
      *(float *)(this + 0x9c) = local_1b0;
      *(undefined4 *)(this + 0xa4) = 0;
      *(float *)(this + 0xa0) = *(float *)(this + 0x58) - *(float *)(this + 0x4c);
      *(float *)(this + 0xa0) = _DAT_086648e8 * *(float *)(this + 0xa0);
      if (this[0x68] != (TreeMeshTemplate)0x0) {
        LocalBoundingBox::calcRadius(this_00);
      }
      *(undefined4 *)(this + 0xa8) = *(undefined4 *)(this + 100);
      loadBillboard();
      this[0xac] = (TreeMeshTemplate)0x1;
      if (local_2c != (IStream *)0x0) {
        (**(code **)(*(int *)local_2c + 4))(local_2c);
      }
      uVar9 = 1;
    }
    else {
LAB_083c44e4:
      if (local_2c != (IStream *)0x0) {
        (**(code **)(*(int *)local_2c + 4))(local_2c,pIVar16,__nbytes,paVar17);
      }
      uVar9 = 0;
    }
  }
  return uVar9;
}

