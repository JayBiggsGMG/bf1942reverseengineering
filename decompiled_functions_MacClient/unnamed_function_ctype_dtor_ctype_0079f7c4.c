/*
 * Program: Battlefield 1942
 * Function: std::ctype<char>::~ctype
 * Entry: 0079f7c4
 * Naming: semantic
 */


/* std::ctype<char>::~ctype() */

void __thiscall std::ctype<char>::~ctype(ctype<char> *this)

{
  *(undefined ***)this = &PTR__ctype_00950ba8;
  if (this[0x14] != (ctype<char>)0x0) {
    operator_delete__(*(void **)(this + 8));
  }
  *(undefined ***)this = &PTR__facet_00966bf8;
  operator_delete(this);
  return;
}


