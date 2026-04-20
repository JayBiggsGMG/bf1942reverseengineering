/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::TreeMeshTemplate::load
 * Entry: 00332840
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x00332908) */
/* dice::ref2::geom::TreeMeshTemplate::load() */

undefined8 __thiscall dice::ref2::geom::TreeMeshTemplate::load(TreeMeshTemplate *this)

{
  int *piVar1;
  ulonglong uVar2;
  IStream *pIVar4;
  undefined8 uVar3;
  int *piVar5;
  char cVar10;
  int iVar6;
  undefined4 uVar7;
  ostream *poVar8;
  ITexture *pIVar9;
  TreeMeshTemplate *pTVar11;
  int iVar12;
  double dVar13;
  double dVar14;
  uint local_1c0;
  uint local_1bc;
  uint local_1b8;
  uint local_1b4;
  uint local_1b0;
  uint local_1a8;
  uint uStack_1a4;
  uint local_1a0;
  int *local_19c;
  int *local_198;
  undefined4 local_194;
  undefined4 local_190;
  undefined4 local_18c;
  string asStack_188 [12];
  string asStack_17c [12];
  string asStack_170 [12];
  string asStack_164 [12];
  string asStack_158 [12];
  string asStack_14c [12];
  string asStack_140 [12];
  string asStack_134 [12];
  string asStack_128 [12];
  string asStack_11c [12];
  string asStack_110 [12];
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  Debug aDStack_e0 [32];
  ostream aoStack_c0 [192];
  
  std::string::string(asStack_188,"TreeMesh/");
  std::operator+(asStack_17c,asStack_188,this + 0xc4);
  std::operator+(asStack_170,(char *)asStack_17c);
  pIVar4 = (IStream *)(**(code **)(*io::fileManager + 0xc))(io::fileManager,asStack_170,2,0,0);
  std::string::~string(asStack_170);
  std::string::~string(asStack_17c);
  std::string::~string(asStack_188);
  if (pIVar4 == (IStream *)0x0) {
    uVar3 = 0;
  }
  else {
    io::read(pIVar4,&local_1a8);
    io::read(pIVar4,&uStack_1a4);
    if (local_1a8 == 3) {
      io::read(pIVar4,(uint *)(this + 0xd0));
      io::read(pIVar4,(LocalBoundingBox *)(this + 0x50));
      io::read(pIVar4,(LocalBoundingBox *)(this + 0x74));
      io::read<dice::ref2::geom::TreeMeshTemplate::Block>(pIVar4,(vector *)(this + 0x20));
      io::read<dice::ref2::geom::TreeMeshTemplate::Block>(pIVar4,(vector *)(this + 0x2c));
      io::read<dice::ref2::geom::TreeMeshTemplate::Block>(pIVar4,(vector *)(this + 0x38));
      io::read<dice::ref2::geom::TreeMeshTemplate::Block>(pIVar4,(vector *)(this + 0x44));
      uVar2 = (ulonglong)*(uint *)(this + 0x180);
      if (uVar2 == 0) {
        local_19c = (int *)0x0;
        local_1bc = local_1bc & 0xffffff;
        std::
        __vec_deleter<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,dice::ref2::geom::IID_IVectorCollider>,std::allocator<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,dice::ref2::geom::IID_IVectorCollider>>>
        ::append(this + 0x17c,1 - (ulonglong)*(uint *)(this + 0x180),&local_19c,local_1bc);
        if (local_19c != (int *)0x0) {
          (**(code **)(*local_19c + 4))();
        }
      }
      else if (1 < uVar2) {
        local_1b8 = local_1b8 & 0xffffff;
        std::
        __vec_deleter<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,dice::ref2::geom::IID_IVectorCollider>,std::allocator<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,dice::ref2::geom::IID_IVectorCollider>>>
        ::erase_at_end(this + 0x17c,uVar2 - 1,local_1b8);
      }
      uVar2 = (ulonglong)*(uint *)(this + 0x18c);
      if (uVar2 == 0) {
        local_198 = (int *)0x0;
        local_1b4 = local_1b4 & 0xffffff;
        std::
        __vec_deleter<dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,dice::ref2::geom::IID_ICollisionMesh>,std::allocator<dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,dice::ref2::geom::IID_ICollisionMesh>>>
        ::append(this + 0x188,1 - (ulonglong)*(uint *)(this + 0x18c),&local_198,local_1b4);
        if (local_198 != (int *)0x0) {
          (**(code **)(*local_198 + 4))();
        }
      }
      else if (1 < uVar2) {
        local_1b0 = local_1b0 & 0xffffff;
        std::
        __vec_deleter<dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,dice::ref2::geom::IID_ICollisionMesh>,std::allocator<dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,dice::ref2::geom::IID_ICollisionMesh>>>
        ::erase_at_end(this + 0x188,uVar2 - 1,local_1b0);
      }
      io::read(pIVar4,&local_1a0);
      if (local_1a0 != 0) {
        SmartItf<dice::ref2::geom::IVectorCollider,dice::ref2::geom::IID_IVectorCollider>::create
                  (*(SmartItf<dice::ref2::geom::IVectorCollider,dice::ref2::geom::IID_IVectorCollider>
                     **)(this + 0x17c),local_1a0);
        piVar5 = (int *)**(int **)(this + 0x17c);
        if (piVar5 != (int *)0x0) {
          piVar5 = (int *)(**(code **)(*piVar5 + 8))(piVar5,0x53ce75fe);
          if ((piVar5 != (int *)0x0) &&
             (cVar10 = (**(code **)(*piVar5 + 0x10))(piVar5,pIVar4), cVar10 == '\0')) {
            if (pIVar4 != (IStream *)0x0) {
              (**(code **)(*(int *)pIVar4 + 4))();
            }
            return 0;
          }
          piVar5 = *(int **)(this + 0x188);
          piVar1 = (int *)**(int **)(this + 0x17c);
          if ((int *)*piVar5 != (int *)0x0) {
            (**(code **)(*(int *)*piVar5 + 4))();
            *piVar5 = 0;
          }
          if (piVar1 != (int *)0x0) {
            iVar6 = (**(code **)(*piVar1 + 8))(piVar1,0xd0867dfb);
            *piVar5 = iVar6;
          }
          (*(code *)**(undefined4 **)**(undefined4 **)(this + 0x188))();
        }
      }
      io::readBytes<dice::ref2::geom::VertexDifNormal2SetTex2D>(pIVar4,(vector *)(this + 0x148));
      io::readBytes<unsigned_short>(pIVar4,(vector *)(this + 0x154));
      std::string::string(asStack_158,"TreeMesh/");
      std::operator+(asStack_14c,asStack_158,this + 0xb8);
      std::operator+(asStack_140,(char *)asStack_14c);
      std::string::string(asStack_134,"");
      (**(code **)(*rend::renderer + 0x14))(rend::renderer,asStack_140,0,0,asStack_134);
      std::string::~string(asStack_134);
      std::string::~string(asStack_140);
      std::string::~string(asStack_14c);
      std::string::~string(asStack_158);
      if ((*(int *)(this + 0x14c) == 0) || (*(int *)(this + 0x158) == 0)) {
        (**(code **)(*rend::renderer + 0x18))();
        std::string::string(asStack_128,"");
        std::string::string(asStack_164,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_e0,4,asStack_128,0,asStack_164);
        poVar8 = std::operator<<(aoStack_c0,"TreeMesh file \"");
        poVar8 = std::operator<<(poVar8,this + 0xc4);
        std::operator<<(poVar8,"\" contains 0 triangles!");
        Debug::~Debug(aDStack_e0);
        std::string::~string(asStack_164);
        std::string::~string(asStack_128);
      }
      else {
        uVar7 = (**(code **)(*rend::renderer + 0x1c))(rend::renderer,0x11,"nt");
        if (*(int **)(this + 0x160) != (int *)0x0) {
          (**(code **)(**(int **)(this + 0x160) + 4))();
          *(undefined4 *)(this + 0x160) = 0;
        }
        *(undefined4 *)(this + 0x160) = uVar7;
        uVar7 = (**(code **)(*rend::renderer + 0x20))
                          (rend::renderer,0x11,0,*(undefined4 *)(this + 0x158));
        if (*(int **)(this + 0x164) != (int *)0x0) {
          (**(code **)(**(int **)(this + 0x164) + 4))();
          *(undefined4 *)(this + 0x164) = 0;
        }
        *(undefined4 *)(this + 0x164) = uVar7;
        (**(code **)(*rend::renderer + 0x18))();
        piVar5 = *(int **)(this + 0x160);
        if (piVar5 != (int *)0x0) {
          (**(code **)(*piVar5 + 0x14))(piVar5,*(undefined4 *)(this + 0x148),0,0);
          (**(code **)(**(int **)(this + 0x164) + 0x14))
                    (*(int **)(this + 0x164),*(undefined4 *)(this + 0x154),0,0);
        }
      }
      local_194 = 0;
      local_190 = 0;
      local_18c = 0;
      local_1c0 = (uint)local_1c0._1_3_;
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                (&local_194,&VertexDifNormal2SetTex2D::format,local_1c0);
      if (*(int *)(this + 0x3c) != 0) {
        std::string::string(asStack_11c,"Shaders/Tree/Sprite");
        uVar7 = (**(code **)(*rend::renderer + 0x24))(rend::renderer,asStack_11c,&local_194);
        if (*(int **)(this + 0x168) != (int *)0x0) {
          (**(code **)(**(int **)(this + 0x168) + 4))();
          *(undefined4 *)(this + 0x168) = 0;
        }
        *(undefined4 *)(this + 0x168) = uVar7;
        std::string::~string(asStack_11c);
        std::string::string(asStack_110,"Shaders/Tree/SpriteFog");
        uVar7 = (**(code **)(*rend::renderer + 0x24))(rend::renderer,asStack_110,&local_194);
        if (*(int **)(this + 0x16c) != (int *)0x0) {
          (**(code **)(**(int **)(this + 0x16c) + 4))();
          *(undefined4 *)(this + 0x16c) = 0;
        }
        *(undefined4 *)(this + 0x16c) = uVar7;
        std::string::~string(asStack_110);
      }
      iVar6 = 0;
      pTVar11 = this;
      do {
        for (iVar12 = *(int *)(pTVar11 + 0x20);
            iVar12 != *(int *)(pTVar11 + 0x20) + *(int *)(pTVar11 + 0x24) * 0x18;
            iVar12 = iVar12 + 0x18) {
          pIVar9 = (ITexture *)
                   (**(code **)(*rend::textureManager + 0xc))(rend::textureManager,iVar12 + 8);
          if (*(int **)(iVar12 + 0x14) != (int *)0x0) {
            (**(code **)(**(int **)(iVar12 + 0x14) + 4))();
            *(undefined4 *)(iVar12 + 0x14) = 0;
          }
          *(ITexture **)(iVar12 + 0x14) = pIVar9;
          rend::addTextureDebuggerList(pIVar9);
        }
        iVar6 = iVar6 + 1;
        pTVar11 = pTVar11 + 0xc;
      } while (iVar6 < 4);
      local_e4 = *(float *)(this + 0x58) + *(float *)(this + 100);
      local_e8 = *(float *)(this + 0x54) + *(float *)(this + 0x60);
      local_ec = *(float *)(this + 0x50) + *(float *)(this + 0x5c);
      VectorTraits3<float>::clip(&local_ec);
      BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator*
                ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_f8,0.5);
      local_104 = local_f8;
      *(undefined4 *)(this + 0x98) = local_f8;
      *(undefined4 *)(this + 0x9c) = local_f4;
      *(undefined4 *)(this + 0xa0) = local_f0;
      local_100 = local_f4;
      local_fc = local_f0;
      if (this[0x70] != (TreeMeshTemplate)0x0) {
        LocalBoundingBox::calcRadius();
      }
      *(undefined4 *)(this + 0xb0) = *(undefined4 *)(this + 0x6c);
      dVar14 = (double)_fabs((double)*(float *)(this + 0x50));
      dVar13 = 0.0;
      if (0.0 < (double)(float)dVar14) {
        dVar13 = (double)(float)dVar14;
      }
      dVar14 = (double)_fabs((double)*(float *)(this + 0x58));
      if (dVar13 < (double)(float)dVar14) {
        dVar13 = (double)(float)dVar14;
      }
      dVar14 = (double)_fabs((double)*(float *)(this + 0x5c));
      if (dVar13 < (double)(float)dVar14) {
        dVar13 = (double)(float)dVar14;
      }
      dVar14 = (double)_fabs((double)*(float *)(this + 100));
      if (dVar13 < (double)(float)dVar14) {
        dVar13 = (double)(float)dVar14;
      }
      *(float *)(this + 0xa4) = (float)dVar13;
      *(float *)(this + 0xac) = 0.0;
      *(float *)(this + 0xa8) = (*(float *)(this + 0x60) - *(float *)(this + 0x54)) * 0.5;
      if (this[0x70] != (TreeMeshTemplate)0x0) {
        LocalBoundingBox::calcRadius();
      }
      *(undefined4 *)(this + 0xb0) = *(undefined4 *)(this + 0x6c);
      loadBillboard(this);
      this[0xb4] = (TreeMeshTemplate)0x1;
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
                ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_194);
      if (pIVar4 != (IStream *)0x0) {
        (**(code **)(*(int *)pIVar4 + 4))();
      }
      uVar3 = 1;
    }
    else {
      if (pIVar4 != (IStream *)0x0) {
        (**(code **)(*(int *)pIVar4 + 4))();
      }
      uVar3 = 0;
    }
  }
  return uVar3;
}


