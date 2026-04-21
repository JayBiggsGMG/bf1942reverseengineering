/*
 * Program: Battlefield 1942
 * Function: std::operator==
 * Entry: 008207cc
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* __bool8 std::TEMPNAMEPLACEHOLDERVALUE(std::string const&, char const*) */

ulonglong std::operator==(string *param_1,char *param_2)

{
  undefined4 uVar1;
  
  uVar1 = string::compare(param_1,param_2);
  return (ulonglong)(LZCOUNT(uVar1) << 0x20) >> 0x25;
}


