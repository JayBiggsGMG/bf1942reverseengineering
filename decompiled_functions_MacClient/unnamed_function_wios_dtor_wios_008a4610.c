/*
 * Program: Battlefield 1942
 * Function: std::wios::~wios
 * Entry: 008a4610
 * Naming: semantic
 */


/* std::wios::~wios() */

void __thiscall std::wios::~wios(wios *this)

{
  *(undefined ***)this = &PTR__wios_0096fa58;
  ios_base::~ios_base((ios_base *)this);
  operator_delete(this);
  return;
}


