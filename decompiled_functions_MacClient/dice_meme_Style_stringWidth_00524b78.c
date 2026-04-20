/*
 * Program: Battlefield 1942
 * Function: dice::meme::Style::stringWidth
 * Entry: 00524b78
 * Naming: semantic
 */


/* dice::meme::Style::stringWidth(dice::meme::System&, dice::meme::Style*, char const*) */

double dice::meme::Style::stringWidth(System *param_1,Style *param_2,char *param_3)

{
  float fVar1;
  double dVar2;
  float local_40;
  float local_3c;
  float local_38;
  
  if (param_2 == (Style *)0x0) {
    dVar2 = 0.0;
  }
  else {
    fVar1 = 0.0;
    while( true ) {
      dVar2 = (double)fVar1;
      if (*param_3 == '\0') break;
      (**(code **)(*(int *)param_1 + 0x78))(param_1,*param_3,*(undefined4 *)(param_2 + 4),&local_40)
      ;
      param_3 = param_3 + 1;
      fVar1 = (float)(dVar2 + (double)(local_38 + local_40 + local_3c));
    }
  }
  return dVar2;
}


