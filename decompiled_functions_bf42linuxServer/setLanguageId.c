// Original: setLanguageId
// Cleaned: setLanguageId
// Address: 0x080CEB40


/* dice::bf::Setup::setLanguageId(dice::ref2::LocaleId) */

void __thiscall dice::bf::Setup::setLanguageId(Setup *this,undefined4 param_2)

{
  *(undefined4 *)(this + 0x408) = param_2;
  ref2::Locale::setLocale((Locale *)ref2::locale,param_2);
  return;
}

