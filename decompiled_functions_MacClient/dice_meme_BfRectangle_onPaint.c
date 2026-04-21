/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfRectangle::onPaint
 * Entry: 00602d5c
 * Naming: semantic
 */


/* dice::meme::BfRectangle::onPaint(dice::meme::System&, dice::meme::Mode&, dice::meme::Rectangle&,
   dice::meme::Rectangle*, dice::meme::EffectPipe&) */

void __thiscall
dice::meme::BfRectangle::onPaint
          (BfRectangle *this,System *param_1,Mode *param_2,Rectangle *param_3,Rectangle *param_4,
          EffectPipe *param_5)

{
  paint(param_1,param_2,param_3,param_4,param_5,*(float *)(this + 8));
  return;
}


