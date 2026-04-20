/*
 * Program: Battlefield 1942
 * Function: dice::ref2::menu::Ref2FontRenderer::charMetrics
 * Entry: 0033d4d4
 * Naming: semantic
 */


/* dice::ref2::menu::Ref2FontRenderer::charMetrics(int, dice::meme::CharacterMetrics&) */

undefined8 __thiscall
dice::ref2::menu::Ref2FontRenderer::charMetrics
          (Ref2FontRenderer *this,int param_1,CharacterMetrics *param_2)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  
  fVar1 = *(float *)(this + 0x20);
  fVar2 = *(float *)(*(int *)(this + 0x1c) + param_1 * 0x10 + 8);
  uVar3 = *(undefined4 *)(this + 0x18);
  *(float *)param_2 = 0.0;
  *(float *)(param_2 + 4) = fVar2 / fVar1;
  *(float *)(param_2 + 8) = 0.0;
  *(undefined4 *)(param_2 + 0xc) = uVar3;
  *(float *)(param_2 + 0x10) = 0.0;
  return 1;
}


