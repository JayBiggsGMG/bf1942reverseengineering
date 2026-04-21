/*
 * Program: Battlefield 1942
 * Function: dice::meme::LocaleStringData::set
 * Entry: 00345720
 * Naming: semantic
 */


/* dice::meme::LocaleStringData::set(dice::meme::System&, char const*) */

undefined8 __thiscall
dice::meme::LocaleStringData::set(LocaleStringData *this,System *param_1,char *param_2)

{
  float fVar1;
  double dVar2;
  
  if (param_2 == (char *)0x0) {
    fVar1 = 0.0;
  }
  else {
    dVar2 = _atof(param_2);
    fVar1 = (float)dVar2;
  }
  (**(code **)(*(int *)this + 0x4c))((double)fVar1,this,param_1);
  return 1;
}


