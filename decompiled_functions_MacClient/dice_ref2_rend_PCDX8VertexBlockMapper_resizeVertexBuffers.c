/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8VertexBlockMapper::resizeVertexBuffers
 * Entry: 00243850
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8VertexBlockMapper::resizeVertexBuffers(unsigned int) */

undefined8 __thiscall
dice::ref2::rend::PCDX8VertexBlockMapper::resizeVertexBuffers
          (PCDX8VertexBlockMapper *this,uint param_1)

{
  undefined8 uVar1;
  ostream *poVar2;
  string asStack_c0 [12];
  string asStack_b4 [12];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  if (param_1 == *(uint *)(this + 0x44)) {
    uVar1 = 1;
  }
  else {
    if (*(int *)(this + 0x28) != 0) {
      _g_d3dVertexBufferCount = _g_d3dVertexBufferCount + -1;
      DX8BlockManager::addNumDynamicVertexBuffers(*(DX8BlockManager **)(this + 0x10),-1);
    }
    if (param_1 < *(uint *)(this + 0x44)) {
      std::string::string(asStack_c0,"");
      std::string::string(asStack_b4,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_c0,0,asStack_b4);
      poVar2 = std::operator<<(aoStack_88,"tries to shrink the dynamicVB. oldSz:");
      poVar2 = (ostream *)std::ostream::operator<<(poVar2,*(uint *)(this + 0x44));
      poVar2 = std::operator<<(poVar2," newSz:");
      std::ostream::operator<<(poVar2,param_1);
      Debug::~Debug(aDStack_a8);
      std::string::~string(asStack_b4);
      std::string::~string(asStack_c0);
    }
    *(undefined4 *)(this + 0x28) = 0;
    *(uint *)(this + 0x44) = param_1;
    this[0x48] = (PCDX8VertexBlockMapper)0x1;
    (**(code **)(*(int *)this + 0x18))(this);
    this[0x48] = (PCDX8VertexBlockMapper)0x0;
    uVar1 = 0;
  }
  return uVar1;
}


