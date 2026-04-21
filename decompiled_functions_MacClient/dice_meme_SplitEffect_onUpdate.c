/*
 * Program: Battlefield 1942
 * Function: dice::meme::SplitEffect::onUpdate
 * Entry: 005155a4
 * Naming: semantic
 */


/* dice::meme::SplitEffect::onUpdate(dice::meme::System&, float) */

undefined8 __thiscall
dice::meme::SplitEffect::onUpdate(SplitEffect *this,System *param_1,float param_2)

{
  char cVar2;
  undefined8 uVar1;
  double dVar3;
  
  dVar3 = (double)param_2;
  cVar2 = Effect::onUpdate((System *)this,param_2);
  if (cVar2 == '\0') {
    uVar1 = 0;
  }
  else {
    cVar2 = Effect::update(param_1,*(Effect **)(this + 4),(float)dVar3);
    if (cVar2 == '\0') {
      uVar1 = 0;
    }
    else {
      uVar1 = Effect::update(param_1,*(Effect **)(this + 8),(float)dVar3);
    }
  }
  return uVar1;
}


