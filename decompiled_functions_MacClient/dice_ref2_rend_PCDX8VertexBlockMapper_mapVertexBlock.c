/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8VertexBlockMapper::mapVertexBlock
 * Entry: 00243990
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8VertexBlockMapper::mapVertexBlock(dice::ref2::rend::IVertexBlock*) */

undefined8 __thiscall
dice::ref2::rend::PCDX8VertexBlockMapper::mapVertexBlock
          (PCDX8VertexBlockMapper *this,IVertexBlock *param_1)

{
  ulonglong uVar1;
  IStream *pIVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  byte *pbVar8;
  string *psVar9;
  string *this_00;
  int iVar10;
  undefined8 uVar6;
  undefined8 uVar7;
  ostream *poVar11;
  uint uVar12;
  uint uVar13;
  ctype *pcVar14;
  char cVar16;
  char *pcVar15;
  uint local_2e0;
  uint local_2dc;
  int *local_2d8;
  IStream *local_2d4;
  locale alStack_2d0 [8];
  string asStack_2c8 [12];
  string asStack_2bc [12];
  string asStack_2b0 [12];
  string asStack_2a4 [12];
  string asStack_298 [12];
  string asStack_28c [12];
  Debug aDStack_280 [32];
  ostream aoStack_260 [120];
  Debug aDStack_1e8 [32];
  undefined1 auStack_1c8 [120];
  Debug aDStack_150 [32];
  ostream aoStack_130 [120];
  Debug aDStack_b8 [32];
  ostream aoStack_98 [152];
  
  if (param_1 == (IVertexBlock *)0x0) {
    return 0;
  }
  local_2d8 = (int *)(**(code **)(*(int *)param_1 + 8))(param_1,0x10c8ea);
  if (local_2d8 != (int *)0x0) {
    lVar3 = (**(code **)(*local_2d8 + 0x50))();
    uVar4 = (**(code **)(*local_2d8 + 0x58))();
    uVar5 = (**(code **)(*local_2d8 + 0x1c))();
    uVar1 = uVar5 & 1;
    iVar10 = (int)lVar3;
    if ((uVar1 == 0) && ((uVar5 & 4) == 0)) {
      if ((uVar5 & 0x20) != 0) {
        (**(code **)(*local_2d8 + 0x3c))
                  (local_2d8,(ulonglong)*(uint *)(this + 0x3c) / (uVar4 & 0xffffffff));
        (**(code **)(*local_2d8 + 0x40))
                  (local_2d8,
                   ((ulonglong)*(uint *)(this + 0x3c) + lVar3 & 0xffffffff) / (uVar4 & 0xffffffff) -
                   1);
        *(int *)(this + 0x3c) = *(int *)(this + 0x3c) + iVar10;
        if ((*(uint *)(this + 0x40) != 0) && (*(uint *)(this + 0x40) < *(uint *)(this + 0x3c))) {
          std::string::string(asStack_28c,"");
          std::string::string(asStack_2c8,"");
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b8,4,asStack_28c,0,asStack_2c8);
          poVar11 = std::operator<<(aoStack_98,"m_unSysMemVertexBufferUsageBytes ");
          poVar11 = (ostream *)std::ostream::operator<<(poVar11,*(uint *)(this + 0x3c));
          poVar11 = std::operator<<(poVar11," > m_sysMemBufferAllocationSize ");
          std::ostream::operator<<(poVar11,*(uint *)(this + 0x40));
          Debug::~Debug(aDStack_b8);
          std::string::~string(asStack_2c8);
          std::string::~string(asStack_28c);
        }
      }
    }
    else {
      (**(code **)(*local_2d8 + 0x3c))
                (local_2d8,(ulonglong)*(uint *)(this + 0x38) / (uVar4 & 0xffffffff));
      (**(code **)(*local_2d8 + 0x40))
                (local_2d8,
                 ((ulonglong)*(uint *)(this + 0x38) + lVar3 & 0xffffffff) / (uVar4 & 0xffffffff) - 1
                );
      *(int *)(this + 0x38) = *(int *)(this + 0x38) + iVar10;
      if (uVar1 != 0) {
        DX8BlockManager::addAllocSizeBytesStaticVertexBlocks
                  (*(DX8BlockManager **)(this + 0x10),iVar10);
      }
      if ((uVar5 & 4) != 0) {
        DX8BlockManager::addAllocSizeBytesSemiStaticVertexBlocks
                  (*(DX8BlockManager **)(this + 0x10),iVar10);
      }
      pbVar8 = (byte *)(**(code **)(**(int **)(this + 0x14) + 0x8c))();
      if (((ulonglong)*pbVar8 << 0x20) >> 0x27 == 0) {
        uVar4 = (ulonglong)*pbVar8 & 0x7f;
      }
      else {
        uVar4 = (ulonglong)*(uint *)(pbVar8 + 4);
      }
      if ((uVar4 != 0) && (uVar1 != 0)) {
        psVar9 = (string *)(**(code **)(**(int **)(this + 0x14) + 0x2c))();
        this_00 = (string *)(**(code **)(**(int **)(this + 0xc) + 0x1b0))();
        iVar10 = std::string::compare(this_00,psVar9);
        if (iVar10 == 0) {
          std::string::string(asStack_2bc,"");
          std::string::string(asStack_2c8,"");
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_280,4,asStack_2bc,0,asStack_2c8);
          uVar6 = (**(code **)(**(int **)(this + 0x14) + 0x2c))();
          uVar7 = (**(code **)(**(int **)(this + 0xc) + 0x1b0))();
          poVar11 = std::operator<<(aoStack_260,"Global cluster ");
          poVar11 = std::operator<<(poVar11,uVar7);
          poVar11 = std::operator<<(poVar11," does not match the clusters resID ");
          std::operator<<(poVar11,uVar6);
          Debug::~Debug(aDStack_280);
          std::string::~string(asStack_2c8);
          std::string::~string(asStack_2bc);
        }
        (**(code **)(**(int **)(this + 0x14) + 0x74))(*(int **)(this + 0x14),lVar3);
        iVar10 = (**(code **)(**(int **)(this + 0x14) + 0x84))();
        if (iVar10 != 0) {
          uVar12 = (**(code **)(**(int **)(this + 0x14) + 0x7c))();
          uVar13 = (**(code **)(**(int **)(this + 0x14) + 0x84))();
          if (uVar13 < uVar12) {
            std::string::string(asStack_2b0,"");
            std::string::string(asStack_2c8,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_1e8,4,asStack_2b0,0,asStack_2c8);
            uVar12 = (**(code **)(**(int **)(this + 0x14) + 0x7c))();
            uVar6 = (**(code **)(**(int **)(this + 0x14) + 0x2c))();
            poVar11 = std::operator<<(auStack_1c8,uVar6);
            poVar11 = std::operator<<(poVar11,": allocating more data than orignal size ");
            poVar11 = (ostream *)std::ostream::operator<<(poVar11,uVar12);
            poVar11 = std::operator<<(poVar11,".");
            std::ios_base::getloc();
            local_2dc = local_2dc & 0xffffff;
            pcVar14 = std::__use_facet<std::ctype<char>>(alStack_2d0,local_2dc);
            cVar16 = (**(code **)(*(int *)pcVar14 + 0x18))(pcVar14,10);
            std::locale::~locale(alStack_2d0);
            poVar11 = (ostream *)std::ostream::put(poVar11,cVar16);
            poVar11 = (ostream *)std::ostream::flush(poVar11);
            uVar6 = (**(code **)(**(int **)(this + 0x14) + 0x8c))();
            poVar11 = std::operator<<(poVar11,"Delete your ");
            poVar11 = std::operator<<(poVar11,uVar6);
            std::operator<<(poVar11,"allocationData.dat and try again");
            Debug::~Debug(aDStack_1e8);
            std::string::~string(asStack_2c8);
            std::string::~string(asStack_2b0);
          }
        }
        pcVar15 = (char *)(**(code **)(**(int **)(this + 0x14) + 0x8c))();
        std::operator+(asStack_2a4,pcVar15);
        local_2d4 = (IStream *)
                    (**(code **)(*io::fileManager + 0xc))(io::fileManager,asStack_2a4,0,2,0);
        std::string::~string(asStack_2a4);
        pIVar2 = local_2d4;
        uVar12 = (**(code **)(**(int **)(this + 0x14) + 0x7c))();
        io::write(pIVar2,uVar12);
        pIVar2 = local_2d4;
        uVar12 = (**(code **)(**(int **)(this + 0x14) + 0x80))();
        io::write(pIVar2,uVar12);
        if (local_2d4 != (IStream *)0x0) {
          (**(code **)(*(int *)local_2d4 + 4))();
        }
      }
      iVar10 = (**(code **)(**(int **)(this + 0x14) + 0x84))();
      if (((iVar10 != 0) && (uVar1 != 0)) &&
         (uVar12 = (**(code **)(**(int **)(this + 0x14) + 0x84))(), uVar12 < *(uint *)(this + 0x38))
         ) {
        std::string::string(asStack_298,"");
        std::string::string(asStack_2c8,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_150,4,asStack_298,0,asStack_2c8);
        uVar12 = (**(code **)(**(int **)(this + 0x14) + 0x84))();
        poVar11 = std::operator<<(aoStack_130,"m_unVertexBufferUsageBytes ");
        poVar11 = (ostream *)std::ostream::operator<<(poVar11,*(uint *)(this + 0x38));
        poVar11 = std::operator<<(poVar11," > StaticVertexBufferSize ");
        std::ostream::operator<<(poVar11,uVar12);
        Debug::~Debug(aDStack_150);
        std::string::~string(asStack_2c8);
        std::string::~string(asStack_298);
      }
    }
    (**(code **)(*local_2d8 + 0x34))(local_2d8,(longlong)(int)this);
    local_2e0 = (uint)local_2e0._1_3_;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              ((longlong)(int)this + 0x2c,&local_2d8,local_2e0);
    return 1;
  }
  return 0;
}


