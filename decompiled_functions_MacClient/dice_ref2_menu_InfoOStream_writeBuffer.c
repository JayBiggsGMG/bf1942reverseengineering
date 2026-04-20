/*
 * Program: Battlefield 1942
 * Function: dice::ref2::menu::InfoOStream::writeBuffer
 * Entry: 0033de64
 * Naming: semantic
 */


/* dice::ref2::menu::InfoOStream::writeBuffer(void const*, int) */

int __thiscall
dice::ref2::menu::InfoOStream::writeBuffer(InfoOStream *this,void *param_1,int param_2)

{
  string asStack_20 [32];
  
  std::string::string(asStack_20,param_1);
  std::string::~string(asStack_20);
  return param_2;
}


