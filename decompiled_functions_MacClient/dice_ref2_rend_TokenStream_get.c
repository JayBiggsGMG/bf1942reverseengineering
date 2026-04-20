/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TokenStream::get
 * Entry: 0023256c
 * Naming: semantic
 */


/* dice::ref2::rend::TokenStream::get() */

undefined * __thiscall dice::ref2::rend::TokenStream::get(TokenStream *this)

{
  undefined *puVar1;
  
  if (*(uint *)(this + 0xc) < *(uint *)(this + 4)) {
    puVar1 = (undefined *)(*(int *)this + *(uint *)(this + 0xc) * 0x10);
  }
  else {
    if (DAT_009af160 == '\0') {
      std::string::string((string *)&DAT_009af148,"");
      ___register_global_object(&DAT_009af148,std::string::~string,&DAT_009af154);
      DAT_009af160 = '\x01';
    }
    puVar1 = &DAT_009af148;
  }
  return puVar1;
}


