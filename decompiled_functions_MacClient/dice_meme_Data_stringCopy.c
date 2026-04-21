/*
 * Program: Battlefield 1942
 * Function: dice::meme::Data::stringCopy
 * Entry: 0050d180
 * Naming: semantic
 */


/* dice::meme::Data::stringCopy(dice::meme::System&, char*, int) */

longlong __thiscall
dice::meme::Data::stringCopy(Data *this,System *param_1,char *param_2,int param_3)

{
  char cVar1;
  longlong lVar2;
  char *pcVar3;
  
  lVar2 = 0;
  pcVar3 = param_2;
  while( true ) {
    if (param_3 <= (int)lVar2) {
      param_2[param_3 + -1] = '\0';
      return (longlong)param_3;
    }
    cVar1 = (**(code **)(*(int *)this + 0x54))(this,param_1,lVar2);
    *pcVar3 = cVar1;
    if (cVar1 == '\0') break;
    lVar2 = lVar2 + 1;
    pcVar3 = pcVar3 + 1;
  }
  return lVar2;
}


