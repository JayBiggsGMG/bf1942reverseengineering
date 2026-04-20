/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::makeNormalizedHalfVectorCubeMap
 * Entry: 00247000
 * Naming: semantic
 */


/* dice::ref2::rend::makeNormalizedHalfVectorCubeMap(int, dice::ref2::rend::TextureFormat,
   dice::ref2::Vec3&, __bool8) */

ulonglong dice::ref2::rend::makeNormalizedHalfVectorCubeMap
                    (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined1 param_4)

{
  ulonglong uVar1;
  char cVar3;
  int iVar2;
  string asStack_1a0 [12];
  string asStack_194 [12];
  string asStack_188 [12];
  string asStack_17c [12];
  string asStack_170 [12];
  string asStack_164 [12];
  Debug aDStack_158 [32];
  undefined1 auStack_138 [120];
  Debug aDStack_c0 [32];
  undefined1 auStack_a0 [160];
  
  if (renderer == (int *)0x0) {
    std::string::string(asStack_1a0,"");
    std::string::string(asStack_194,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_158,4,asStack_1a0,0,asStack_194);
    formatString((char *)asStack_188,"No renderer available....aborting.");
    std::operator<<(auStack_138,asStack_188);
    std::string::~string(asStack_188);
    Debug::~Debug(aDStack_158);
    std::string::~string(asStack_194);
    std::string::~string(asStack_1a0);
    uVar1 = 0;
  }
  else {
    cVar3 = (**(code **)(*renderer + 0xf8))();
    if (cVar3 == '\0') {
      uVar1 = 0;
    }
    else {
      std::string::string(asStack_17c,"");
      uVar1 = (**(code **)(*renderer + 0xbc))(renderer,param_1,1,param_2,0,asStack_17c);
      std::string::~string(asStack_17c);
      if ((uVar1 & 0xffffffff) == 0) {
        iVar2 = (**(code **)(*renderer + 8))(renderer,0x10c959);
        if (iVar2 == 0) {
          std::string::string(asStack_170,"");
          std::string::string(asStack_194,"");
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_c0,4,asStack_170,0,asStack_194);
          formatString((char *)asStack_164,
                       "makeNormalizedHalfVectorCubeMap() Failed to create cubemap");
          std::operator<<(auStack_a0,asStack_164);
          std::string::~string(asStack_164);
          Debug::~Debug(aDStack_c0);
          std::string::~string(asStack_194);
          std::string::~string(asStack_170);
        }
        uVar1 = 0;
      }
      else {
        calcCubeMap(uVar1,param_1,param_3,param_4,1);
      }
    }
  }
  return uVar1;
}


