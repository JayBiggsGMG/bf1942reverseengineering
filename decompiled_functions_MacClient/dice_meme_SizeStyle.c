/*
 * Program: Battlefield 1942
 * Function: dice::meme::SizeStyle::SizeStyle
 * Entry: 00523d58
 * Naming: semantic
 */


/* dice::meme::SizeStyle::SizeStyle(char const*, int, float) */

void __thiscall
dice::meme::SizeStyle::SizeStyle(SizeStyle *this,char *param_1,int param_2,float param_3)

{
  double dVar1;
  
  dVar1 = (double)param_3;
  Style::Style((Style *)this,param_1,param_2);
  *(undefined ***)this = &PTR__SizeStyle_009329e8;
  *(float *)(this + 0x14) = (float)dVar1;
  return;
}


