// Original: isNumeric
// Cleaned: isNumeric
// Address: 0x0843BF10


/* dice::ref2::io::NetServer::isNumeric(std::string const&) */

bool __thiscall dice::ref2::io::NetServer::isNumeric(NetServer *this,string *param_1)

{
  int iVar1;
  
  iVar1 = std::string::find((char)param_1,0x2d);
  return iVar1 == -1;
}

