/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8VertexBlockMapper::isAllocated
 * Entry: 00242bbc
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8VertexBlockMapper::isAllocated() */

ulonglong __thiscall
dice::ref2::rend::PCDX8VertexBlockMapper::isAllocated(PCDX8VertexBlockMapper *this)

{
  ulonglong uVar1;
  int iVar2;
  uint uVar3;
  ostream *poVar4;
  string asStack_c0 [12];
  string asStack_b4 [12];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  if ((*(uint *)(this + 0x20) & 0x20) == 0) {
    iVar2 = (**(code **)(**(int **)(this + 0x14) + 0x84))();
    if ((iVar2 == 0) || ((*(uint *)(this + 0x20) & 1) == 0)) {
      uVar1 = ((-(ulonglong)*(uint *)(this + 0x28) | (ulonglong)*(uint *)(this + 0x28)) << 0x20) >>
              0x3f;
    }
    else {
      uVar3 = (**(code **)(**(int **)(this + 0x14) + 0x84))();
      if (uVar3 < *(uint *)(this + 0x38)) {
        std::string::string(asStack_c0,"");
        std::string::string(asStack_b4,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_c0,0,asStack_b4);
        uVar3 = (**(code **)(**(int **)(this + 0x14) + 0x84))();
        poVar4 = std::operator<<(aoStack_88,"m_unVertexBufferUsageBytes ");
        poVar4 = (ostream *)std::ostream::operator<<(poVar4,*(uint *)(this + 0x38));
        poVar4 = std::operator<<(poVar4," > StaticVertexBufferSize ");
        std::ostream::operator<<(poVar4,uVar3);
        Debug::~Debug(aDStack_a8);
        std::string::~string(asStack_b4);
        std::string::~string(asStack_c0);
      }
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


