/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetServer::isNumeric
 * Entry: 0027a258
 * Naming: semantic
 */


/* dice::ref2::io::NetServer::isNumeric(std::string const&) */

ulonglong __thiscall dice::ref2::io::NetServer::isNumeric(NetServer *this,string *param_1)

{
  int iVar1;
  
  iVar1 = std::string::find(param_1,'-',0);
  return (ulonglong)(LZCOUNT(-1 - iVar1) << 0x20) >> 0x25;
}


