// Original: getFixPathDelimiters
// Cleaned: getFixPathDelimiters
// Address: 0x0837B780


/* dice::ref2::getFixPathDelimiters(std::string const&, char) */

ref2 * __thiscall dice::ref2::getFixPathDelimiters(ref2 *this,string *param_1,char param_2)

{
  std::string::string((string *)this,param_1);
  fixPathDelimiters((string *)this,param_2);
  return this;
}

