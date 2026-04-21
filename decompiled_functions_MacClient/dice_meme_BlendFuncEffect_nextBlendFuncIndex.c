/*
 * Program: Battlefield 1942
 * Function: dice::meme::BlendFuncEffect::nextBlendFuncIndex
 * Entry: 005125ec
 * Naming: semantic
 */


/* dice::meme::BlendFuncEffect::nextBlendFuncIndex(int) */

ulonglong dice::meme::BlendFuncEffect::nextBlendFuncIndex(int param_1)

{
  uint uVar1;
  
  uVar1 = PaintData::blendFuncName(param_1);
  return (longlong)param_1 + 1U & (longlong)((int)(-uVar1 | uVar1) >> 0x1f);
}


