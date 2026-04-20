// Original: getFixPath
// Cleaned: getFixPath
// Address: 0x0837B750


/* dice::ref2::getFixPath(std::string const&, char) */

ref2 * __thiscall dice::ref2::getFixPath(ref2 *this,string *param_1,char param_2)

{
  std::string::string((string *)this,param_1);
  fixPath((string *)this,param_2);
  return this;
}

