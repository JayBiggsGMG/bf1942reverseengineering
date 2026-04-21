/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::ShaderParser::forceNextEquals
 * Entry: 0023211c
 * Naming: semantic
 */


/* dice::ref2::rend::ShaderParser::forceNextEquals(std::string const&) */

void __thiscall dice::ref2::rend::ShaderParser::forceNextEquals(ShaderParser *this,string *param_1)

{
  char cVar2;
  undefined8 uVar1;
  string asStack_50 [12];
  string asStack_44 [12];
  string asStack_38 [12];
  string asStack_2c [12];
  string asStack_20 [32];
  
  cVar2 = TokenStream::equals((TokenStream *)(this + 4),param_1);
  if (cVar2 == '\0') {
    std::string::string(asStack_50,"Unexpected token \"");
    uVar1 = TokenStream::get((TokenStream *)(this + 4));
    std::operator+(asStack_44,asStack_50,uVar1);
    std::operator+(asStack_38,(char *)asStack_44);
    std::operator+(asStack_2c,asStack_38,param_1);
    std::operator+(asStack_20,(char *)asStack_2c);
    throwGeneral(this,asStack_20);
    std::string::~string(asStack_20);
    std::string::~string(asStack_2c);
    std::string::~string(asStack_38);
    std::string::~string(asStack_44);
    std::string::~string(asStack_50);
  }
  TokenStream::moveNext((TokenStream *)(this + 4));
  return;
}


