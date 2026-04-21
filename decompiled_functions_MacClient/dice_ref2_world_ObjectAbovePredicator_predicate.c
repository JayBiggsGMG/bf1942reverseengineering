/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectAbovePredicator::predicate
 * Entry: 00817ed8
 * Naming: semantic
 */


/* dice::ref2::world::ObjectAbovePredicator::predicate(dice::ref2::world::IObject*) */

undefined8 __thiscall
dice::ref2::world::ObjectAbovePredicator::predicate(ObjectAbovePredicator *this,IObject *param_1)

{
  char cVar1;
  undefined8 uVar2;
  
  uVar2 = 0;
  cVar1 = ObjectFlagPredicator::predicate((ObjectFlagPredicator *)this,param_1);
  if ((cVar1 != '\0') && (*(IObject **)(this + 8) != param_1)) {
    uVar2 = 1;
  }
  return uVar2;
}


