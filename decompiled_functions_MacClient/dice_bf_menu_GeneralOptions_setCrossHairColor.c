/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::GeneralOptions::setCrossHairColor
 * Entry: 0049150c
 * Naming: semantic
 */


/* dice::bf::menu::GeneralOptions::setCrossHairColor(int, int, int) */

void __thiscall
dice::bf::menu::GeneralOptions::setCrossHairColor
          (GeneralOptions *this,int param_1,int param_2,int param_3)

{
  if (0xff < param_1) {
    param_1 = 0xff;
  }
  if (param_1 < 0) {
    param_1 = 0;
  }
  if (0xff < param_2) {
    param_2 = 0xff;
  }
  if (param_2 < 0) {
    param_2 = 0;
  }
  if (0xff < param_3) {
    param_3 = 0xff;
  }
  if (param_3 < 0) {
    param_3 = 0;
  }
  *(float *)(this + 0x20) =
       (float)((double)CONCAT44(0x43300000,param_1 ^ 0x80000000) - 4503601774854144.0);
  *(float *)(this + 0x24) =
       (float)((double)CONCAT44(0x43300000,param_2 ^ 0x80000000) - 4503601774854144.0);
  *(float *)(this + 0x28) =
       (float)((double)CONCAT44(0x43300000,param_3 ^ 0x80000000) - 4503601774854144.0);
  return;
}


