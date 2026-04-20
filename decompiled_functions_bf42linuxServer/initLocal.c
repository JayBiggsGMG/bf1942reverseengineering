// Original: initLocal
// Cleaned: initLocal
// Address: 0x080C5480


/* dice::bf::Setup::initLocal() */

undefined4 __thiscall dice::bf::Setup::initLocal(Setup *this)

{
  undefined4 uVar1;
  
  uVar1 = getLanguageId(this);
  ref2::Locale::setLocale((Locale *)ref2::locale,uVar1);
  return 1;
}

