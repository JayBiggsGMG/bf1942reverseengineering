/*
 * Program: Battlefield 1942
 * Function: dice::meme::Style::offsetRect
 * Entry: 00525150
 * Naming: semantic
 */


/* dice::meme::Style::offsetRect(dice::meme::Rectangle&, dice::meme::CharacterMetrics&, int&, int&)
    */

void __thiscall
dice::meme::Style::offsetRect
          (Style *this,Rectangle *param_1,CharacterMetrics *param_2,int *param_3,int *param_4)

{
  float local_40;
  float local_3c [2];
  uint uStack_34;
  undefined4 local_30;
  uint uStack_2c;
  
  local_3c[1] = 176.0;
  uStack_34 = *param_3 ^ 0x80000000;
  local_30 = 0x43300000;
  local_40 = (float)((double)CONCAT44(0x43300000,uStack_34) - 4503601774854144.0);
  uStack_2c = *param_4 ^ 0x80000000;
  local_3c[0] = (float)((double)CONCAT44(0x43300000,uStack_2c) - 4503601774854144.0);
  (**(code **)(*(int *)this + 0x5c))(this,param_1,param_2,&local_40,local_3c);
  *param_3 = (int)local_40;
  *param_4 = (int)local_3c[0];
  return;
}


