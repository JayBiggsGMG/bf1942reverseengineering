/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8VertexBlockMapper::createVertexBuffer
 * Entry: 002433c8
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8VertexBlockMapper::createVertexBuffer() */

bool __thiscall
dice::ref2::rend::PCDX8VertexBlockMapper::createVertexBuffer(PCDX8VertexBlockMapper *this)

{
  longlong lVar1;
  void *pvVar4;
  int *piVar5;
  ulonglong uVar2;
  int iVar6;
  ostream *this_00;
  undefined8 uVar3;
  string *this_01;
  ulong uVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  ulonglong uVar12;
  undefined4 local_100 [3];
  string local_f4;
  char acStack_f3 [7];
  char *local_ec;
  string asStack_e8 [12];
  string asStack_dc [12];
  Debug aDStack_d0 [32];
  ostream aoStack_b0 [176];
  
  lVar1 = (longlong)(int)this;
  DX8BlockManager::getNativeVertexInfoFromEngineFormat
            (*(DX8BlockManager **)(this + 0x10),*(uint *)(this + 0x1c),(NATIVEVERTEXINFO *)local_100
            );
  uVar11 = 0;
  uVar12 = 8;
  uVar10 = local_100[0];
  if ((*(uint *)(this + 0x20) & 0x10) != 0) {
    uVar10 = 0;
  }
  if ((*(uint *)(this + 0x20) & 0x20) == 0) {
    uVar2 = (**(code **)(*renderer + 0x138))();
    if (((*(uint *)(this + 0x20) & 0x10) != 0) &&
       ((iVar6 = (**(code **)(*renderer + 0x16c))(), iVar6 == 4 ||
        (-1 < (longlong)
              ((uVar2 | 0xfffffffffeffffff) - ((uVar2 - 0x1000000 << 0x20) >> 0x21) << 0x20))))) {
      uVar11 = 2;
      uVar12 = 0x18;
    }
    if (((*(uint *)(this + 0x20) & 1) != 0) || ((*(uint *)(this + 0x20) & 4) != 0)) {
      if (PTR_LAB_00914eb8 < *(undefined **)(this + 0x38)) {
        std::string::string(asStack_dc,"");
        std::string::string(asStack_e8,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_d0,4,asStack_dc,0,asStack_e8);
        this_00 = std::operator<<(aoStack_b0,"vertexBuffer to large: ");
        std::ostream::operator<<(this_00,*(uint *)(this + 0x38));
        Debug::~Debug(aDStack_d0);
        std::string::~string(asStack_e8);
        std::string::~string(asStack_dc);
      }
      if ((*(uint *)(this + 0x20) & 8) == 0) {
        uVar11 = 1;
        iVar6 = (**(code **)(**(int **)(this + 0x14) + 0x84))();
        if ((iVar6 == 0) || ((*(uint *)(this + 0x20) & 1) == 0)) {
          (**(code **)(**(int **)(this + 0x18) + 0x5c))
                    (*(int **)(this + 0x18),*(undefined4 *)(this + 0x38),uVar12,uVar10,1,
                     lVar1 + 0x28);
          _g_d3dVertexBufferCount = _g_d3dVertexBufferCount + 1;
          DX8BlockManager::addNumStaticVertexBuffers(*(DX8BlockManager **)(this + 0x10),1);
        }
        else if (*(int *)(this + 0x28) == 0) {
          uVar3 = (**(code **)(**(int **)(this + 0x14) + 0x84))();
          (**(code **)(**(int **)(this + 0x18) + 0x5c))
                    (*(int **)(this + 0x18),uVar3,uVar12,uVar10,1,lVar1 + 0x28);
          _g_d3dVertexBufferCount = _g_d3dVertexBufferCount + 1;
          DX8BlockManager::addNumStaticVertexBuffers(*(DX8BlockManager **)(this + 0x10),1);
        }
      }
      else {
        (**(code **)(**(int **)(this + 0x18) + 0x5c))
                  (*(int **)(this + 0x18),*(undefined4 *)(this + 0x38),0,uVar10,2,lVar1 + 0x28);
        _g_d3dVertexBufferCount = _g_d3dVertexBufferCount + 1;
      }
    }
    if ((*(uint *)(this + 0x20) & 2) != 0) {
      if (this[0x48] == (PCDX8VertexBlockMapper)0x0) {
        this_01 = (string *)(**(code **)(**(int **)(this + 0x14) + 0x2c))();
        iVar6 = std::string::find(this_01,"Dynamic:",0);
        if (iVar6 != -1) {
          this[0x49] = (PCDX8VertexBlockMapper)0x0;
          _strlen("Dynamic:");
          uVar7 = (**(code **)(**(int **)(this + 0x14) + 0x2c))();
          std::string::substr((ulong)&local_f4,uVar7);
          if (((ulonglong)(byte)local_f4 << 0x20) >> 0x27 == 0) {
            local_ec = acStack_f3;
          }
          _atof(local_ec);
          iVar6 = FUN_007a4420();
          *(int *)(this + 0x44) = iVar6 << 10;
          std::string::~string(&local_f4);
        }
      }
      (**(code **)(**(int **)(this + 0x18) + 0x5c))
                (*(int **)(this + 0x18),*(undefined4 *)(this + 0x44),uVar12 | 0x200,uVar10,uVar11,
                 lVar1 + 0x28);
      _g_d3dVertexBufferCount = _g_d3dVertexBufferCount + 1;
      *(undefined4 *)(this + 0x38) = 0;
      DX8BlockManager::addNumDynamicVertexBuffers(*(DX8BlockManager **)(this + 0x10),1);
      DX8BlockManager::addAllocSizeBytesDynamicVertexBlocks
                (*(DX8BlockManager **)(this + 0x10),*(int *)(this + 0x44));
    }
    iVar6 = *(int *)(this + 0x28);
    iVar9 = 0;
    for (uVar8 = 0; uVar8 < *(uint *)(this + 0x30); uVar8 = uVar8 + 1) {
      (**(code **)(**(int **)(*(int *)(this + 0x2c) + iVar9) + 0x2c))
                (*(int **)(*(int *)(this + 0x2c) + iVar9),*(undefined4 *)(this + 0x28));
      iVar9 = iVar9 + 4;
    }
    (**(code **)(**(int **)(this + 0x14) + 0x5c))();
  }
  else {
    if (*(int *)(this + 0x24) == 0) {
      pvVar4 = operator_new__(m_unSysMemVertexBufferSizeBytes);
      *(void **)(this + 0x24) = pvVar4;
      *(ulong *)(this + 0x40) = m_unSysMemVertexBufferSizeBytes;
    }
    iVar6 = *(int *)(this + 0x24);
    iVar9 = 0;
    for (uVar8 = 0; uVar8 < *(uint *)(this + 0x30); uVar8 = uVar8 + 1) {
      piVar5 = (int *)(**(code **)(**(int **)(*(int *)(this + 0x2c) + iVar9) + 8))
                                (*(int **)(*(int *)(this + 0x2c) + iVar9),0x10c99e);
      (**(code **)(*piVar5 + 0x78))(piVar5,*(undefined4 *)(this + 0x24));
      iVar9 = iVar9 + 4;
    }
  }
  return iVar6 != 0;
}


