// Original: getLowerCase
// Cleaned: getLowerCase
// Address: 0x0837B370


/* dice::ref2::getLowerCase(std::string const&) */

ref2 * __thiscall dice::ref2::getLowerCase(ref2 *this,string *param_1)

{
  std::string::string((string *)this,param_1);
  setLowerCase((string *)this);
  return this;
}

