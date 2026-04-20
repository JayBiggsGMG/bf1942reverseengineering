// Original: predicate
// Cleaned: predicate
// Address: 0x08287750


/* dice::ref2::world::ObjectDropKitPredicator::predicate(dice::ref2::world::IObject*) */

undefined4 __thiscall
dice::ref2::world::ObjectDropKitPredicator::predicate
          (ObjectDropKitPredicator *this,IObject *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 uVar3;
  
  uVar3 = 0;
  cVar1 = ObjectFlagPredicator::predicate((ObjectFlagPredicator *)this,param_1);
  if (cVar1 != '\0') {
    iVar2 = (**(code **)(*(int *)param_1 + 8))
                      (param_1,IID_IPlayerControlObject,extraout_ECX,extraout_ECX);
    if (iVar2 == 0) {
      uVar3 = 1;
    }
  }
  return uVar3;
}

