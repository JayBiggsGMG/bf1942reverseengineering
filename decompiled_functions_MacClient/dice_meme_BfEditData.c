/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfEditData::BfEditData
 * Entry: 005f26a4
 * Naming: semantic
 */


/* dice::meme::BfEditData::BfEditData(char const*) */

void __thiscall dice::meme::BfEditData::BfEditData(BfEditData *this,char *param_1)

{
  Data::Data((Data *)this,param_1);
  *(undefined ***)this = &PTR__BfEditData_00940290;
  std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter
            ((__list_deleter<void_const*,std::allocator<void_const*>> *)(this + 8));
  *(undefined4 *)(this + 0x14) = 0;
  this[0x18] = (BfEditData)0x0;
  this[0x19] = (BfEditData)0x0;
  return;
}


