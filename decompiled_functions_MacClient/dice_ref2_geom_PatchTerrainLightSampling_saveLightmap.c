/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchTerrainLightSampling::saveLightmap
 * Entry: 002ea3c0
 * Naming: semantic
 */


/* dice::ref2::geom::PatchTerrainLightSampling::saveLightmap() */

void __thiscall
dice::ref2::geom::PatchTerrainLightSampling::saveLightmap(PatchTerrainLightSampling *this)

{
  string *psVar1;
  int iVar2;
  char cVar4;
  ostream *poVar3;
  string local_1110;
  undefined1 auStack_110f [7];
  undefined1 *local_1108;
  string asStack_1104 [12];
  string asStack_10f8 [12];
  string asStack_10ec [12];
  string asStack_10e0 [12];
  string asStack_10d4 [12];
  string asStack_10c8 [12];
  string asStack_10bc [12];
  Debug aDStack_10b0 [32];
  ostream aoStack_1090 [120];
  char acStack_1018 [4120];
  
  if (*(int *)(this + 0x1c) != -1) {
    *(undefined1 *)(*(int *)(this + 0x20) + 0x34) = 1;
    psVar1 = (string *)(**(code **)(**(int **)(*(int *)(this + 8) + 0x14) + 0x38))();
    std::string::string(&local_1110,psVar1);
    iVar2 = std::string::rfind(&local_1110,"/",0xffffffff);
    if (iVar2 == -1) {
      std::string::rfind(&local_1110,"\\",0xffffffff);
    }
    std::string::substr((ulong)asStack_1104,(ulong)&local_1110);
    std::operator+(asStack_10f8,(char *)asStack_1104);
    std::string::substr((ulong)asStack_10ec,(ulong)&local_1110);
    std::operator+(asStack_10e0,asStack_10f8,asStack_10ec);
    std::string::assign(&local_1110,asStack_10e0);
    std::string::~string(asStack_10e0);
    std::string::~string(asStack_10ec);
    std::string::~string(asStack_10f8);
    std::string::~string(asStack_1104);
    if (((ulonglong)(byte)local_1110 << 0x20) >> 0x27 == 0) {
      local_1108 = auStack_110f;
    }
    _sprintf(acStack_1018,"%s%02dx%02d_lgt.tga",local_1108,
             (ulonglong)*(uint *)(*(int *)(this + 0x20) + 0x2c),
             (ulonglong)*(uint *)(*(int *)(this + 0x20) + 0x30));
    std::operator+(asStack_10c8,(char *)&Ref2Settings::m_workingFolder);
    cVar4 = (**(code **)(*rend::textureManager + 0x14))
                      (rend::textureManager,asStack_10c8,*(undefined4 *)(this + 0x18));
    std::string::~string(asStack_10c8);
    if (cVar4 == '\0') {
      std::string::string(asStack_10bc,"");
      std::string::string(asStack_10d4,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_10b0,4,asStack_10bc,0,asStack_10d4);
      poVar3 = std::operator<<(aoStack_1090,"Error saving lightmap: ");
      std::operator<<(poVar3,acStack_1018);
      Debug::~Debug(aDStack_10b0);
      std::string::~string(asStack_10d4);
      std::string::~string(asStack_10bc);
    }
    *(undefined4 *)(this + 0x1c) = 0xffffffff;
    *(undefined4 *)(this + 0x20) = 0;
    std::string::~string(&local_1110);
  }
  return;
}


