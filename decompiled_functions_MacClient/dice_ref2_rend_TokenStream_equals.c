/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TokenStream::equals
 * Entry: 002326fc
 * Naming: semantic
 */


/* dice::ref2::rend::TokenStream::equals(char const*) */

undefined8 __thiscall dice::ref2::rend::TokenStream::equals(TokenStream *this,char *param_1)

{
  undefined8 uVar1;
  string asStack_20 [32];
  
  std::string::string(asStack_20,param_1);
  uVar1 = equals(this,asStack_20);
  std::string::~string(asStack_20);
  return uVar1;
}


