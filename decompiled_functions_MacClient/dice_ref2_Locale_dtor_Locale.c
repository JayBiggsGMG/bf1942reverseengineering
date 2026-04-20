/*
 * Program: Battlefield 1942
 * Function: dice::ref2::Locale::~Locale
 * Entry: 00392b7c
 * Naming: semantic
 */


/* dice::ref2::Locale::~Locale() */

void __thiscall dice::ref2::Locale::~Locale(Locale *this)

{
  undefined1 auStack_30 [4];
  undefined4 local_2c;
  Locale *local_28;
  undefined1 auStack_24 [4];
  undefined4 local_20;
  Locale *local_1c [7];
  
  removeAllLexicon(this);
  local_28 = this + 0x14;
  local_2c = *(undefined4 *)(this + 0x18);
  __ZNSt14__list_deleterISsSaISsEE5eraseENS2_16generic_iteratorILu7__bool80EEES4_
            (auStack_30,(longlong)(int)this + 0x10,&local_2c,&local_28);
  local_1c[0] = this + 8;
  local_20 = *(undefined4 *)(this + 0xc);
  std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
            (auStack_24,(longlong)(int)this + 4,&local_20,local_1c);
  return;
}


