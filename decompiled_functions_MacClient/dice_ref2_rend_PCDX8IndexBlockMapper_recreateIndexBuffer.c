/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8IndexBlockMapper::recreateIndexBuffer
 * Entry: 0023411c
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8IndexBlockMapper::recreateIndexBuffer() */

ulonglong __thiscall
dice::ref2::rend::PCDX8IndexBlockMapper::recreateIndexBuffer(PCDX8IndexBlockMapper *this)

{
  undefined8 uVar1;
  ulonglong uVar2;
  int iVar3;
  undefined8 uVar4;
  string asStack_c0 [12];
  string asStack_b4 [12];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  if ((*(uint *)(this + 0x1c) & 2) == 0) {
    std::string::string(asStack_c0,"");
    std::string::string(asStack_b4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_c0,0,asStack_b4);
    std::operator<<(aoStack_88,"should not recreate non dynamic indexBuffer");
    Debug::~Debug(aDStack_a8);
    std::string::~string(asStack_b4);
    std::string::~string(asStack_c0);
    uVar2 = 0;
  }
  else {
    uVar1 = 0x66;
    if (*(int *)(this + 0x18) == 0) {
      uVar1 = 0x65;
    }
    uVar4 = 0;
    if (((*(uint *)(this + 0x1c) & 0x10) != 0) &&
       (iVar3 = (**(code **)(*renderer + 0x16c))(), iVar3 == 2)) {
      uVar4 = 2;
    }
    if ((*(uint *)(this + 0x1c) & 2) != 0) {
      if (m_unDynamicIndexBufferSizeBytes == (undefined *)0x0) {
        return 1;
      }
      (**(code **)(**(int **)(this + 0x14) + 0x60))
                (*(int **)(this + 0x14),m_unDynamicIndexBufferSizeBytes,0x208,uVar1,uVar4,
                 (longlong)(int)this + 0x20);
      _g_d3dIndexBufferCount = _g_d3dIndexBufferCount + 1;
    }
    uVar2 = ((-(ulonglong)*(uint *)(this + 0x20) | (ulonglong)*(uint *)(this + 0x20)) << 0x20) >>
            0x3f;
  }
  return uVar2;
}


