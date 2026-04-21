// Original: getUpperCase
// Cleaned: getUpperCase
// Address: 0x0837B340


/* dice::ref2::getUpperCase(std::string const&) */

ref2 * __thiscall dice::ref2::getUpperCase(ref2 *this,string *param_1)

{
  std::string::string((string *)this,param_1);
  setUpperCase((string *)this);
  return this;
}

