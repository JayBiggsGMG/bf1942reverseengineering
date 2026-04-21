/*
 * Program: Battlefield 1942
 * Function: dice::meme::Data::stringCopy
 * Entry: 0050d214
 * Naming: semantic
 */


/* dice::meme::Data::stringCopy(dice::meme::System&, wchar_t*, int) */

longlong __thiscall
dice::meme::Data::stringCopy(Data *this,System *param_1,wchar_t *param_2,int param_3)

{
  int iVar1;
  longlong lVar2;
  wchar_t *pwVar3;
  
  lVar2 = 0;
  pwVar3 = param_2;
  while( true ) {
    if (param_3 <= (int)lVar2) {
      (param_2 + param_3 * 2 + -2)[0] = L'\0';
      (param_2 + param_3 * 2 + -2)[1] = L'\0';
      return (longlong)param_3;
    }
    iVar1 = (**(code **)(*(int *)this + 0x54))(this,param_1,lVar2);
    *(int *)pwVar3 = iVar1;
    if (iVar1 == 0) break;
    pwVar3 = pwVar3 + 2;
    lVar2 = lVar2 + 1;
  }
  return lVar2;
}


