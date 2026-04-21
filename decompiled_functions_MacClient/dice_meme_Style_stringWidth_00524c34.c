/*
 * Program: Battlefield 1942
 * Function: dice::meme::Style::stringWidth
 * Entry: 00524c34
 * Naming: semantic
 */


/* dice::meme::Style::stringWidth(dice::meme::System&, dice::meme::Style*, dice::meme::Data*, int)
    */

double __thiscall
dice::meme::Style::stringWidth(Style *this,System *param_1,Style *param_2,Data *param_3,int param_4)

{
  float fVar1;
  longlong lVar2;
  longlong lVar3;
  double dVar4;
  float local_50;
  float local_4c;
  float local_48;
  
  if (param_1 == (System *)0x0) {
    dVar4 = 0.0;
  }
  else if (param_2 == (Style *)0x0) {
    dVar4 = 0.0;
  }
  else {
    fVar1 = 0.0;
    lVar3 = 0;
    while( true ) {
      dVar4 = (double)fVar1;
      lVar2 = (**(code **)(*(int *)param_2 + 0x68))(param_2,this,param_3,lVar3);
      if (lVar2 == 0) break;
      (**(code **)(*(int *)this + 0x78))(this,lVar2,*(undefined4 *)(param_1 + 4),&local_50);
      lVar3 = lVar3 + 1;
      fVar1 = (float)(dVar4 + (double)(local_48 + local_50 + local_4c));
    }
  }
  return dVar4;
}


