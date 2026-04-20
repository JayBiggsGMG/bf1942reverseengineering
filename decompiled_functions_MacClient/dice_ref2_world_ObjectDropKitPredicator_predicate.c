/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectDropKitPredicator::predicate
 * Entry: 0081ba00
 * Naming: semantic
 */


/* dice::ref2::world::ObjectDropKitPredicator::predicate(dice::ref2::world::IObject*) */

undefined8 __thiscall
dice::ref2::world::ObjectDropKitPredicator::predicate
          (ObjectDropKitPredicator *this,IObject *param_1)

{
  char cVar2;
  int iVar1;
  undefined8 uVar3;
  
  uVar3 = 0;
  cVar2 = ObjectFlagPredicator::predicate((ObjectFlagPredicator *)this,param_1);
  if ((cVar2 != '\0') &&
     (iVar1 = (**(code **)(*(int *)param_1 + 8))(param_1,&DAT_0000c4c5), iVar1 == 0)) {
    uVar3 = 1;
  }
  return uVar3;
}


