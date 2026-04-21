/*
 * Program: Battlefield 1942
 * Function: dice::meme::MemberFunction<dice::bf::menu::CampaignMenu>::~MemberFunction
 * Entry: 008a1948
 * Naming: semantic
 */


/* dice::meme::MemberFunction<dice::bf::menu::CampaignMenu>::~MemberFunction() */

void __thiscall
dice::meme::MemberFunction<dice::bf::menu::CampaignMenu>::~MemberFunction
          (MemberFunction<dice::bf::menu::CampaignMenu> *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__MemberFunction_0096f520;
  Function::~Function((Function *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


