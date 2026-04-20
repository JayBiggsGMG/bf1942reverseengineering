/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfListBoxData::~BfListBoxData
 * Entry: 005fa6c8
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x005fa70c) */
/* dice::meme::BfListBoxData::~BfListBoxData() */

void __thiscall dice::meme::BfListBoxData::~BfListBoxData(BfListBoxData *this)

{
  *(undefined ***)this = &PTR__BfListBoxData_009408b8;
  *(undefined4 *)(this + 0x54) = 0;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x50));
  *(undefined ***)this = &PTR__ListBoxData_00940948;
  Data::~Data((Data *)this);
  return;
}


