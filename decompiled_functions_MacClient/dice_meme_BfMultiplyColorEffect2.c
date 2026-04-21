/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfMultiplyColorEffect2::BfMultiplyColorEffect2
 * Entry: 005f4a68
 * Naming: semantic
 */


/* dice::meme::BfMultiplyColorEffect2::BfMultiplyColorEffect2(float, float, float,
   dice::meme::Data*) */

void __thiscall
dice::meme::BfMultiplyColorEffect2::BfMultiplyColorEffect2
          (BfMultiplyColorEffect2 *this,float param_1,float param_2,float param_3,Data *param_4)

{
  undefined4 in_r7;
  
  ColorEffect::ColorEffect((ColorEffect *)this,param_1,param_2,param_3,1.0);
  *(undefined ***)this = &PTR__BfMultiplyColorEffect2_00940660;
  *(undefined4 *)(this + 0x14) = in_r7;
  return;
}


