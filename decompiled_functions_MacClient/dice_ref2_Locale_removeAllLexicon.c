/*
 * Program: Battlefield 1942
 * Function: dice::ref2::Locale::removeAllLexicon
 * Entry: 0039305c
 * Naming: semantic
 */


/* dice::ref2::Locale::removeAllLexicon() */

void __thiscall dice::ref2::Locale::removeAllLexicon(Locale *this)

{
  Locale *pLVar1;
  undefined1 auStack_20 [4];
  undefined4 local_1c;
  Locale *local_18 [6];
  
  for (pLVar1 = *(Locale **)(this + 0xc); pLVar1 != this + 8; pLVar1 = *(Locale **)(pLVar1 + 4)) {
    operator_delete(*(void **)(pLVar1 + 8));
  }
  local_18[0] = this + 8;
  local_1c = *(undefined4 *)(this + 0xc);
  std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
            (auStack_20,this + 4,&local_1c,local_18);
  return;
}


