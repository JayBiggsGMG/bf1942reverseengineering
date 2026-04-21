/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::RoamTerrain::~RoamTerrain
 * Entry: 002c73fc
 * Naming: semantic
 */


/* dice::ref2::geom::RoamTerrain::~RoamTerrain() */

void __thiscall dice::ref2::geom::RoamTerrain::~RoamTerrain(RoamTerrain *this)

{
  *(undefined ***)this = &PTR_addRef_0096aa88;
  *(undefined ***)(this + 4) = &PTR_addRef_0096ab7c;
  *(undefined ***)(this + 8) = &PTR_addRef_0096abb4;
  *(undefined ***)(this + 0xc) = &PTR_addRef_0096abcc;
  *(undefined ***)(this + 0x10) = &PTR_addRef_0096abec;
  *(undefined ***)(this + 0x14) = &PTR_addRef_0096ac24;
  shutdown(this);
  std::string::~string((string *)(this + 0x390));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x350));
  Water::~Water((Water *)(this + 0x44));
  return;
}


