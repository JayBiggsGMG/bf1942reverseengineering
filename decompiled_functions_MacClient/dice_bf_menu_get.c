/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::get
 * Entry: 008a11ac
 * Naming: semantic
 */


/* dice::bf::menu::get(dice::ref2::menu::Ref2System*, dice::meme::Data*) */

void __thiscall dice::bf::menu::get(menu *this,Ref2System *param_1,Data *param_2)

{
  Ref2System *pRStack0000001c;
  Data *pDStack00000020;
  char acStack_110 [272];
  
  pRStack0000001c = param_1;
  pDStack00000020 = param_2;
  meme::Data::stringCopy(param_2,(System *)param_1,acStack_110,0x100);
  std::string::string((string *)this,acStack_110);
  return;
}


