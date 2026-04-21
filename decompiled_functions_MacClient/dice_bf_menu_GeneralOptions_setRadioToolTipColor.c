/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::GeneralOptions::setRadioToolTipColor
 * Entry: 00491738
 * Naming: semantic
 */


/* dice::bf::menu::GeneralOptions::setRadioToolTipColor(float, float, float) */

void __thiscall
dice::bf::menu::GeneralOptions::setRadioToolTipColor
          (GeneralOptions *this,float param_1,float param_2,float param_3)

{
  float fStack0000001c;
  float fStack00000020;
  float fStack00000024;
  
  *(float *)(this + 0x44) = param_1;
  *(float *)(this + 0x48) = param_2;
  *(float *)(this + 0x4c) = param_3;
  if (game != 0) {
    fStack0000001c = param_1;
    fStack00000020 = param_2;
    fStack00000024 = param_3;
    saveGeneralOptionsFromCode(this);
  }
  return;
}


