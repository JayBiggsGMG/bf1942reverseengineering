/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::RoamTerrainTemplate::~RoamTerrainTemplate
 * Entry: 002c6a44
 * Naming: semantic
 */


/* dice::ref2::geom::RoamTerrainTemplate::~RoamTerrainTemplate() */

void __thiscall
dice::ref2::geom::RoamTerrainTemplate::~RoamTerrainTemplate(RoamTerrainTemplate *this)

{
  undefined1 auStack_20 [4];
  undefined4 local_1c;
  RoamTerrainTemplate *local_18 [6];
  
  *(undefined ***)this = &PTR_addRef_0091cdbc;
  *(undefined ***)(this + 8) = &PTR_addRef_0091ce70;
  std::string::~string((string *)(this + 0xc0));
  std::string::~string((string *)(this + 0xa0));
  std::string::~string((string *)(this + 0x94));
  local_18[0] = this + 0x7c;
  local_1c = *(undefined4 *)(this + 0x80);
  std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
            (auStack_20,(longlong)(int)this + 0x78,&local_1c,local_18);
  std::string::~string((string *)(this + 0x68));
  std::string::~string((string *)(this + 0x5c));
  std::string::~string((string *)(this + 0x50));
  return;
}


