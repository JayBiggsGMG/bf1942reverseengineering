/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchTerrainTemplate::PatchTerrainTemplate
 * Entry: 002efb94
 * Naming: semantic
 */


/* dice::ref2::geom::PatchTerrainTemplate::PatchTerrainTemplate() */

void __thiscall
dice::ref2::geom::PatchTerrainTemplate::PatchTerrainTemplate(PatchTerrainTemplate *this)

{
  *(undefined **)this = &DAT_00966b88;
  *(undefined **)this = &DAT_00966b70;
  *(undefined **)this = &DAT_0096ad28;
  *(undefined **)this = &DAT_0096ac78;
  *(undefined **)(this + 8) = &DAT_00966b88;
  *(undefined ***)this = &PTR_addRef_0091e92c;
  *(undefined ***)(this + 8) = &PTR_addRef_0091e9f0;
  *(undefined4 *)(this + 0xc) = 1;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  std::string::string((string *)(this + 0x28),"materialmap");
  *(undefined4 *)(this + 0x34) = 0x100;
  std::string::string((string *)(this + 0x38),"bf");
  std::string::string((string *)(this + 0x44),"detailmap.tga");
  *(float *)(this + 0x50) = 0.5;
  *(undefined4 *)(this + 0x54) = 4;
  *(undefined4 *)(this + 0x58) = 4;
  *(undefined4 *)(this + 0x5c) = 5000;
  *(float *)(this + 0x60) = 4096.0;
  *(float *)(this + 100) = 0.6;
  *(float *)(this + 0x68) = 70.0;
  *(float *)(this + 0x6c) = 0.0;
  std::string::string((string *)(this + 0x70),"Texture/Water");
  *(float *)(this + 0x7c) = 0.004;
  *(float *)(this + 0x80) = 0.012;
  *(float *)(this + 0x84) = 0.01;
  *(float *)(this + 0x88) = 5.0;
  *(float *)(this + 0x8c) = 4.0;
  this[0x90] = (PatchTerrainTemplate)0x1;
  *(float *)(this + 0x94) = 500.0;
  *(undefined4 *)(this + 0x98) = 0;
  return;
}


