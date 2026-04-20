/*
 * Program: Battlefield 1942
 * Function: dice::meme::Style::paint
 * Entry: 00524a04
 * Naming: semantic
 */


/* dice::meme::Style::paint(dice::meme::System&, dice::meme::Style*, dice::meme::Rectangle&,
   dice::meme::Rectangle*, dice::meme::EffectPipe&, dice::meme::Data*, int) */

void dice::meme::Style::paint
               (System *param_1,Style *param_2,Rectangle *param_3,Rectangle *param_4,
               EffectPipe *param_5,Data *param_6,int param_7)

{
  if (param_6 != (Data *)0x0) {
    if (param_2 == (Style *)0x0) {
      param_2 = (Style *)System::systemStyle(param_1);
    }
    (**(code **)(*(int *)param_2 + 0x50))(param_2,param_1,param_6,param_7,param_3,param_4,param_5);
  }
  return;
}


