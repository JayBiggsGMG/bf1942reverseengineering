/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::initLocal
 * Entry: 005d6138
 * Naming: semantic
 */


/* dice::bf::Setup::initLocal() */

undefined8 __thiscall dice::bf::Setup::initLocal(Setup *this)

{
  undefined8 uVar1;
  
  uVar1 = getLanguageId(this);
  ref2::Locale::setLocale((Locale *)&ref2::locale,uVar1);
  return 1;
}


