/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::continueCampaign
 * Entry: 008c4fe0
 * Naming: semantic
 */


/* dice::bf::Setup::continueCampaign(__bool8, std::string, int, __bool8) */

void __thiscall
dice::bf::Setup::continueCampaign
          (Setup *this,Setup param_2,string *param_3,undefined4 param_4,Setup param_5)

{
  std::string::operator=((string *)(this + 0x60),param_3);
  this[0x56] = param_2;
  *(undefined4 *)(this + 0x58) = param_4;
  this[0x5c] = param_5;
  return;
}


