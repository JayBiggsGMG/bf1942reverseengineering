/*
 * Program: Battlefield 1942
 * Function: std::allocator<std::string>::construct
 * Entry: 00824d74
 * Naming: semantic
 */


/* std::allocator<std::string >::construct(std::string*, std::string const&) */

void __thiscall
std::allocator<std::string>::construct(allocator<std::string> *this,string *param_1,string *param_2)

{
  string *this_00;
  
  this_00 = operator_new(0xc,param_1);
  if (this_00 != (string *)0x0) {
    string::string(this_00,param_2);
  }
  return;
}


