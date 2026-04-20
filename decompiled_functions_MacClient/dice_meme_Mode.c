/*
 * Program: Battlefield 1942
 * Function: dice::meme::Mode::Mode
 * Entry: 0052a788
 * Naming: semantic
 */


/* dice::meme::Mode::Mode(float, float, __bool8) */

void __thiscall
dice::meme::Mode::Mode
          (double param_1,double param_2,Mode *this,undefined8 param_4,undefined8 param_5,
          char param_6)

{
  *(float *)(this + 4) = (float)param_2;
  if (param_6 == '\0') {
    *(float *)this = (float)param_1;
  }
  else {
    *(float *)this = -(float)(param_1 + 1.0);
  }
  return;
}


