/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::NullDRenderer::setGlobalLodPercent
 * Entry: 00245c10
 * Naming: semantic
 */


/* dice::ref2::rend::NullDRenderer::setGlobalLodPercent(float) */

void __thiscall
dice::ref2::rend::NullDRenderer::setGlobalLodPercent(NullDRenderer *this,float param_1)

{
  double dVar1;
  string asStack_d0 [12];
  string asStack_c4 [12];
  Debug aDStack_b8 [32];
  ostream aoStack_98 [152];
  
  dVar1 = (double)param_1;
  if ((dVar1 < 0.0) || (1.0 < dVar1)) {
    std::string::string(asStack_d0,"");
    std::string::string(asStack_c4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b8,4,asStack_d0,0,asStack_c4);
    std::operator<<(aoStack_98,"Cannot set lod percent above 1 or below 0");
    Debug::~Debug(aDStack_b8);
    std::string::~string(asStack_c4);
    std::string::~string(asStack_d0);
  }
  *(float *)(this + 0x104) = (float)dVar1;
  return;
}


