/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::RoamTerrainTemplate::RoamTerrainTemplate
 * Entry: 002c68cc
 * Naming: semantic
 */


/* dice::ref2::geom::RoamTerrainTemplate::RoamTerrainTemplate() */

void __thiscall
dice::ref2::geom::RoamTerrainTemplate::RoamTerrainTemplate(RoamTerrainTemplate *this)

{
  *(undefined **)this = &DAT_00966b88;
  *(undefined **)this = &DAT_00966b70;
  *(undefined **)this = &DAT_0096ad28;
  *(undefined **)this = &DAT_0096ac78;
  *(undefined **)(this + 8) = &DAT_00966b88;
  *(undefined ***)this = &PTR_addRef_0091cdbc;
  *(undefined ***)(this + 8) = &PTR_addRef_0091ce70;
  *(undefined4 *)(this + 0xc) = 1;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  std::string::string((string *)(this + 0x5c),"material.map");
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x6c) = 0;
  *(undefined4 *)(this + 0x70) = 0;
  std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter
            ((__list_deleter<void_const*,std::allocator<void_const*>> *)(this + 0x78));
  *(undefined4 *)(this + 0x84) = 0x100;
  *(undefined4 *)(this + 0x88) = 5000;
  *(undefined4 *)(this + 0x8c) = 0x1000;
  *(float *)(this + 0x90) = 0.6;
  std::string::string((string *)(this + 0x94),"bf");
  std::string::string((string *)(this + 0xa0),"detailmap.tga");
  *(float *)(this + 0xac) = 0.5;
  *(undefined4 *)(this + 0xb0) = 0;
  *(undefined4 *)(this + 0xb4) = 0;
  *(float *)(this + 0xb8) = 70.0;
  *(undefined4 *)(this + 0xc0) = 0;
  *(undefined4 *)(this + 0xc4) = 0;
  *(undefined4 *)(this + 200) = 0;
  *(float *)(this + 0xcc) = 0.004;
  *(float *)(this + 0xd0) = 0.012;
  *(float *)(this + 0xd4) = 0.01;
  *(float *)(this + 0xd8) = 5.0;
  return;
}


