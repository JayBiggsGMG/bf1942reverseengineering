// Original: PatchTerrainTemplate
// Cleaned: PatchTerrainTemplate
// Address: 0x083DF2F0


/* dice::ref2::geom::PatchTerrainTemplate::PatchTerrainTemplate() */

void __thiscall
dice::ref2::geom::PatchTerrainTemplate::PatchTerrainTemplate(PatchTerrainTemplate *this)

{
  allocator local_1c [16];
  
  *(undefined ***)this = &PTR_addRef_086f6c28;
  *(undefined ***)(this + 8) = &PTR_addRef_086f6cec;
  *(undefined4 *)(this + 0xc) = 1;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x10) = &DAT_0871273c;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x14) = &DAT_0871273c;
  std::string::string((string *)(this + 0x18),"materialmap",local_1c);
  *(undefined4 *)(this + 0x1c) = 0x100;
  std::string::string((string *)(this + 0x20),"bf",local_1c);
  std::string::string((string *)(this + 0x24),"detailmap.tga",local_1c);
  *(undefined4 *)(this + 0x28) = 0x3f000000;
  *(undefined4 *)(this + 0x2c) = 4;
  *(undefined4 *)(this + 0x30) = 4;
  *(undefined4 *)(this + 0x34) = 5000;
  *(undefined4 *)(this + 0x38) = 0x45800000;
  *(undefined4 *)(this + 0x3c) = 0x3f19999a;
  *(undefined4 *)(this + 0x40) = 0x428c0000;
  *(undefined4 *)(this + 0x44) = 0;
  std::string::string((string *)(this + 0x48),"Texture/Water",local_1c);
  *(undefined4 *)(this + 0x4c) = 0x3b83126f;
  *(undefined4 *)(this + 0x50) = 0x3c449ba6;
  *(undefined4 *)(this + 0x54) = 0x3c23d70a;
  *(undefined4 *)(this + 0x58) = 0x40a00000;
  *(undefined4 *)(this + 0x5c) = 0x40800000;
  this[0x60] = (PatchTerrainTemplate)0x1;
  *(undefined4 *)(this + 100) = 0x43fa0000;
  *(undefined4 *)(this + 0x68) = 0;
  return;
}

