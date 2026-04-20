/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfEditData::~BfEditData
 * Entry: 008ca638
 * Naming: semantic
 */


/* dice::meme::BfEditData::~BfEditData() */

void __thiscall dice::meme::BfEditData::~BfEditData(BfEditData *this)

{
  undefined1 auStack_20 [4];
  undefined4 local_1c;
  BfEditData *local_18 [6];
  
  local_18[0] = this + 0xc;
  *(undefined ***)this = &PTR__BfEditData_00940290;
  local_1c = *(undefined4 *)(this + 0x10);
  std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
            (auStack_20,(longlong)(int)this + 8,&local_1c,local_18);
  Data::~Data((Data *)this);
  return;
}


