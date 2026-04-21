/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8TextureManager::getNativeMultiSampleType
 * Entry: 0023feb0
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8TextureManager::getNativeMultiSampleType(unsigned int) */

ulonglong __thiscall
dice::ref2::rend::PCDX8TextureManager::getNativeMultiSampleType
          (PCDX8TextureManager *this,uint param_1)

{
  ulonglong uVar1;
  string asStack_400 [12];
  string asStack_3f4 [12];
  string asStack_3e8 [12];
  string asStack_3dc [12];
  string asStack_3d0 [12];
  string asStack_3c4 [12];
  string asStack_3b8 [16];
  Debug aDStack_3a8 [32];
  ostream aoStack_388 [120];
  Debug aDStack_310 [32];
  ostream aoStack_2f0 [120];
  Debug aDStack_278 [32];
  ostream aoStack_258 [120];
  Debug aDStack_1e0 [32];
  ostream aoStack_1c0 [120];
  Debug aDStack_148 [32];
  ostream aoStack_128 [120];
  Debug aDStack_b0 [32];
  ostream aoStack_90 [144];
  
  uVar1 = 0;
  if ((param_1 & 2) != 0) {
    uVar1 = 2;
  }
  if ((param_1 & 4) != 0) {
    std::string::string(asStack_400,"");
    std::string::string(asStack_3f4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_3a8,4,asStack_400,0,asStack_3f4);
    std::operator<<(aoStack_388,"MSM2SamplesMultiSampleLinearQuinCunx Not supported");
    Debug::~Debug(aDStack_3a8);
    std::string::~string(asStack_3f4);
    std::string::~string(asStack_400);
  }
  if ((param_1 & 8) != 0) {
    std::string::string(asStack_3e8,"");
    std::string::string(asStack_3f4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_310,4,asStack_3e8,0,asStack_3f4);
    std::operator<<(aoStack_2f0,"MSM2SamplesSuperSampleHorizontalLinear Not supported");
    Debug::~Debug(aDStack_310);
    std::string::~string(asStack_3f4);
    std::string::~string(asStack_3e8);
  }
  if ((param_1 & 0x10) != 0) {
    std::string::string(asStack_3dc,"");
    std::string::string(asStack_3f4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_278,4,asStack_3dc,0,asStack_3f4);
    std::operator<<(aoStack_258,"MSM2SamplesSuperSampleVerticalLinear Not supported");
    Debug::~Debug(aDStack_278);
    std::string::~string(asStack_3f4);
    std::string::~string(asStack_3dc);
  }
  if ((param_1 & 0x20) != 0) {
    uVar1 = uVar1 | 4;
  }
  if ((param_1 & 0x40) != 0) {
    std::string::string(asStack_3d0,"");
    std::string::string(asStack_3f4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_1e0,4,asStack_3d0,0,asStack_3f4);
    std::operator<<(aoStack_1c0,"MSM4SamplesMultiSampleGaussian Not supported");
    Debug::~Debug(aDStack_1e0);
    std::string::~string(asStack_3f4);
    std::string::~string(asStack_3d0);
  }
  if ((param_1 & 0x80) != 0) {
    std::string::string(asStack_3c4,"");
    std::string::string(asStack_3f4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_148,4,asStack_3c4,0,asStack_3f4);
    std::operator<<(aoStack_128,"MSM4SamplesSuperSampleLinear Not supported");
    Debug::~Debug(aDStack_148);
    std::string::~string(asStack_3f4);
    std::string::~string(asStack_3c4);
  }
  if ((param_1 & 0x100) != 0) {
    std::string::string(asStack_3b8,"");
    std::string::string(asStack_3f4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b0,4,asStack_3b8,0,asStack_3f4);
    std::operator<<(aoStack_90,"MSM4SamplesSuperSampleGaussian Not supported");
    Debug::~Debug(aDStack_b0);
    std::string::~string(asStack_3f4);
    std::string::~string(asStack_3b8);
  }
  if ((param_1 & 0x200) != 0) {
    uVar1 = uVar1 | 9;
  }
  return uVar1;
}


