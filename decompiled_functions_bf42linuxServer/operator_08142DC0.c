// Original: operator+
// Cleaned: operator
// Address: 0x08142DC0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::wstring std::TEMPNAMEPLACEHOLDERVALUE(std::wstring const&, std::wstring const&) */

wstring * std::operator+(wstring *param_1,wstring *param_2)

{
  wstring::wstring(param_1,param_2);
  wstring::append(param_1);
  return param_1;
}

