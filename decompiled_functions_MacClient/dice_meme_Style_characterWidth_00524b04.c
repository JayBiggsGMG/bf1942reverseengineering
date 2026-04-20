/*
 * Program: Battlefield 1942
 * Function: dice::meme::Style::characterWidth
 * Entry: 00524b04
 * Naming: semantic
 */


/* dice::meme::Style::characterWidth(dice::meme::System&, dice::meme::Style*, int) */

double dice::meme::Style::characterWidth(System *param_1,Style *param_2,int param_3)

{
  float local_20;
  float local_1c;
  float local_18;
  
  if (param_2 == (Style *)0x0) {
    (**(code **)(*(int *)param_1 + 0x78))(param_1,param_3,0,&local_20);
  }
  else {
    (**(code **)(*(int *)param_1 + 0x78))(param_1,param_3,*(undefined4 *)(param_2 + 4),&local_20);
  }
  return (double)(local_18 + local_20 + local_1c);
}


