/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::ShaderParser::throwGeneral
 * Entry: 00232070
 * Naming: semantic
 */


/* dice::ref2::rend::ShaderParser::throwGeneral(std::string const&) */

void __thiscall dice::ref2::rend::ShaderParser::throwGeneral(ShaderParser *this,string *param_1)

{
  undefined4 uVar1;
  string asStack_40 [16];
  undefined **local_30;
  string asStack_2c [12];
  string asStack_20 [12];
  undefined4 local_14;
  
  TokenStream::getCurLine();
  uVar1 = TokenStream::getCurLineNumber((TokenStream *)(this + 4));
  local_30 = &PTR_getName_00969590;
  std::string::string(asStack_2c,param_1);
  std::string::string(asStack_20,asStack_40);
  local_14 = uVar1;
  ___throw("!dice::ref2::rend::Exception!!dice::ref2::rend::ParserException!!",&local_30,
           ParserException::~ParserException);
  std::string::~string(asStack_40);
  return;
}


