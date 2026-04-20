/*
 * Program: Battlefield 1942
 * Function: dice::meme::Style::offsetRect
 * Entry: 00525210
 * Naming: semantic
 */


/* dice::meme::Style::offsetRect(dice::meme::Rectangle&, dice::meme::CharacterMetrics&, float&,
   float&) */

void __thiscall
dice::meme::Style::offsetRect
          (Style *this,Rectangle *param_1,CharacterMetrics *param_2,float *param_3,float *param_4)

{
  float fVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  
  fVar1 = *(float *)(this + 0xc);
  if (fVar1 == 1.0) {
    *(float *)(param_1 + 8) = *param_3;
    *(float *)(param_1 + 0xc) = *param_4 - *(float *)(param_2 + 0x10);
  }
  else {
    dVar3 = (double)(*param_3 * fVar1);
    dVar4 = (double)(*param_4 * fVar1);
    dVar2 = (double)_fmod(dVar3,1.0);
    if (dVar2 < 0.5) {
      dVar2 = (double)_floor(dVar3);
      fVar1 = *(float *)(this + 0x10);
      *param_3 = fVar1 * (float)dVar2;
      *(float *)(param_1 + 8) = fVar1 * (float)dVar2;
    }
    else {
      dVar2 = (double)_floor((double)(float)(dVar3 + 1.0));
      fVar1 = *(float *)(this + 0x10);
      *param_3 = fVar1 * (float)dVar2;
      *(float *)(param_1 + 8) = fVar1 * (float)dVar2;
    }
    dVar2 = (double)_fmod(dVar4,1.0);
    if (dVar2 < 0.5) {
      dVar2 = (double)_floor(dVar4);
      *(float *)(param_1 + 0xc) =
           *(float *)(this + 0x10) * (float)dVar2 - *(float *)(param_2 + 0x10);
    }
    else {
      dVar2 = (double)_floor((double)(float)(dVar4 + 1.0));
      *(float *)(param_1 + 0xc) =
           *(float *)(this + 0x10) * (float)dVar2 - *(float *)(param_2 + 0x10);
    }
  }
  return;
}


