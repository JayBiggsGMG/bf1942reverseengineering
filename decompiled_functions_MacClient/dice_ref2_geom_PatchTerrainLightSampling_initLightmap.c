/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchTerrainLightSampling::initLightmap
 * Entry: 002ea2b8
 * Naming: semantic
 */


/* dice::ref2::geom::PatchTerrainLightSampling::initLightmap(int) */

void __thiscall
dice::ref2::geom::PatchTerrainLightSampling::initLightmap
          (PatchTerrainLightSampling *this,int param_1)

{
  char cVar1;
  string asStack_c0 [12];
  string asStack_b4 [12];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  *(int *)(this + 0x1c) = param_1;
  *(int *)(this + 0x20) = *(int *)(this + 0xc) + param_1 * 0x38;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  if (*(int *)(this + 0x18) == 0) {
    SmartItf<dice::ref2::rend::IMemTexture2D,dice::ref2::rend::IID_IMemTexture2D>::create
              ((SmartItf<dice::ref2::rend::IMemTexture2D,dice::ref2::rend::IID_IMemTexture2D> *)
               (this + 0x18),(uint)7.1468e-40);
  }
  cVar1 = (**(code **)(**(int **)(this + 0x18) + 0x3c))
                    (*(int **)(this + 0x18),*(undefined4 *)(*(int *)(this + 0x20) + 0x24),
                     *(undefined4 *)(*(int *)(this + 0x20) + 0x28),1,10);
  if (cVar1 == '\0') {
    std::string::string(asStack_c0,"");
    std::string::string(asStack_b4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_c0,0,asStack_b4);
    std::operator<<(aoStack_88,"Error creating lightmap texture");
    Debug::~Debug(aDStack_a8);
    std::string::~string(asStack_b4);
    std::string::~string(asStack_c0);
  }
  return;
}


