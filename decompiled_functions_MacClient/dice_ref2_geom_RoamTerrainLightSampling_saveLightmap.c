/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::RoamTerrainLightSampling::saveLightmap
 * Entry: 002cc184
 * Naming: semantic
 */


/* dice::ref2::geom::RoamTerrainLightSampling::saveLightmap() */

void __thiscall
dice::ref2::geom::RoamTerrainLightSampling::saveLightmap(RoamTerrainLightSampling *this)

{
  ostream *poVar1;
  char cVar2;
  void *pvVar3;
  string asStack_170 [12];
  string asStack_164 [12];
  string asStack_158 [16];
  undefined **local_148 [8];
  locale alStack_128 [4];
  undefined4 uStack_124;
  undefined1 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined **local_10c [15];
  Debug aDStack_d0 [32];
  ostream aoStack_b0 [176];
  
  if (*(int *)(this + 0x1c) != -1) {
    local_10c[0] = &PTR__ios_00966b48;
    std::ostream::ostream((ostream *)local_148,(streambuf *)&PTR_PTR_00966ab4);
    local_148[2] = (undefined **)0x0;
    local_148[0] = &PTR__ostringstream_00966a6c;
    local_10c[0] = &PTR__ostringstream_00966a80;
    local_148[1] = &PTR__streambuf_00966b08;
    local_148[3] = (undefined **)0x0;
    local_148[4] = (undefined **)0x0;
    local_148[5] = (undefined **)0x0;
    local_148[6] = (undefined **)0x0;
    local_148[7] = (undefined **)0x0;
    std::locale::locale(alStack_128);
    local_11c = 0;
    local_148[1] = &PTR__stringbuf_00966ac8;
    local_120 = 0x10;
    local_118 = 0;
    local_114 = 0;
    local_110 = 0;
    poVar1 = std::operator<<(local_148,(ulonglong)*(uint *)(this + 8) + 0x390);
    poVar1 = (ostream *)std::ostream::operator<<(poVar1,*(int *)(this + 0x1c));
    std::operator<<(poVar1,"_lgt.tga");
    std::ostringstream::str();
    cVar2 = (**(code **)(*rend::textureManager + 0x14))
                      (rend::textureManager,asStack_164,*(undefined4 *)(this + 0x18));
    std::string::~string(asStack_164);
    if (cVar2 == '\0') {
      std::string::string(asStack_158,"");
      std::string::string(asStack_170,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_d0,4,asStack_158,0,asStack_170);
      if ((*(byte *)((int)&local_118 + (int)(local_148[0][-3] + 2)) & 5) == 0) {
        pvVar3 = *(void **)((int)&uStack_124 + (int)local_148[0][-3]);
      }
      else {
        pvVar3 = (void *)0x0;
      }
      poVar1 = std::operator<<(aoStack_b0,"Error saving lightmap: ");
      std::ostream::operator<<(poVar1,pvVar3);
      Debug::~Debug(aDStack_d0);
      std::string::~string(asStack_170);
      std::string::~string(asStack_158);
    }
    *(undefined4 *)(this + 0x1c) = 0xffffffff;
    *(undefined4 *)(this + 0x20) = 0;
    local_148[0] = &PTR__ostringstream_00966a6c;
    local_10c[0] = &PTR__ostringstream_00966a80;
    local_148[1] = &PTR__stringbuf_00966ac8;
    std::string::~string((string *)&local_118);
    local_148[1] = &PTR__streambuf_00966b08;
    std::locale::~locale(alStack_128);
    local_148[0] = (undefined **)PTR_PTR_00966ab4;
    *(undefined **)((int)local_148 + *(int *)(PTR_PTR_00966ab4 + -0xc)) = PTR_PTR_00966ab8;
    local_10c[0] = &PTR__ios_00966b48;
    std::ios_base::~ios_base((ios_base *)local_10c);
  }
  return;
}


