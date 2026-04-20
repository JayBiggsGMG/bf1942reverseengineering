/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfMultiplyColorEffect::BfMultiplyColorEffect
 * Entry: 005f4304
 * Naming: semantic
 */


/* dice::meme::BfMultiplyColorEffect::BfMultiplyColorEffect(dice::meme::Data*, dice::meme::Data*,
   dice::meme::Data*, dice::meme::Data*) */

void __thiscall
dice::meme::BfMultiplyColorEffect::BfMultiplyColorEffect
          (BfMultiplyColorEffect *this,Data *param_1,Data *param_2,Data *param_3,Data *param_4)

{
  ColorEffect::ColorEffect((ColorEffect *)this,1.0,1.0,1.0,1.0);
  *(undefined ***)this = &PTR__BfMultiplyColorEffect_009406b8;
  *(Data **)(this + 0x14) = param_1;
  *(Data **)(this + 0x18) = param_2;
  *(Data **)(this + 0x1c) = param_3;
  *(Data **)(this + 0x20) = param_4;
  return;
}


