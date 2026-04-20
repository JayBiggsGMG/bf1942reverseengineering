/*
 * Program: Battlefield 1942
 * Function: dice::bf::ToneBufferDesc::ToneBufferDesc
 * Entry: 003ce6d4
 * Naming: semantic
 */


/* dice::bf::ToneBufferDesc::ToneBufferDesc(std::string const&, __bool8, __bool8, __bool8) */

void __thiscall
dice::bf::ToneBufferDesc::ToneBufferDesc
          (ToneBufferDesc *this,string *param_1,ToneBufferDesc param_3,ToneBufferDesc param_4,
          ToneBufferDesc param_5)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  std::string::assign((string *)this,param_1);
  this[0xc] = param_3;
  this[0xd] = param_4;
  this[0xe] = param_5;
  return;
}


