/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TokenStream::moveGet
 * Entry: 0023260c
 * Naming: semantic
 */


/* dice::ref2::rend::TokenStream::moveGet() */

undefined * __thiscall dice::ref2::rend::TokenStream::moveGet(TokenStream *this)

{
  string *psVar1;
  
  if (DAT_009af140 == '\0') {
    std::string::string((string *)&DAT_009af128,"");
    ___register_global_object(&DAT_009af128,std::string::~string,&DAT_009af134);
    DAT_009af140 = '\x01';
  }
  psVar1 = (string *)get(this);
  std::string::assign((string *)&DAT_009af128,psVar1);
  moveNext(this);
  return &DAT_009af128;
}


