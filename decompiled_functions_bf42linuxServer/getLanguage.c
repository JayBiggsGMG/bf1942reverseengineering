// Original: getLanguage
// Cleaned: getLanguage
// Address: 0x08362730


/* dice::ref2::Locale::getLanguage(dice::ref2::LocaleId) */

Locale * __thiscall dice::ref2::Locale::getLanguage(Locale *this,int param_2)

{
  std::string::string((string *)this,(string *)(localeNames + param_2 * 4));
  return this;
}

