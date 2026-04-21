/*
 * Program: Battlefield 1942
 * Function: std::operator<
 * Entry: 008c5cf4
 * Naming: semantic
 */


/* __bool8 std::TEMPNAMEPLACEHOLDERVALUE(std::string const&, std::string const) */

ulonglong std::operator<(string *param_1,string *param_2)

{
  longlong lVar1;
  
  lVar1 = string::compare(param_1,param_2);
  return (ulonglong)(lVar1 << 0x20) >> 0x3f;
}


