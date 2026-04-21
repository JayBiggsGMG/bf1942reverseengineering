// Original: operator+
// Cleaned: operator
// Address: 0x08057A80


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::string std::TEMPNAMEPLACEHOLDERVALUE(std::string const&, std::string const&) */

string * std::operator+(string *param_1,string *param_2)

{
  string::string(param_1,param_2);
  string::append(param_1);
  return param_1;
}

