/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SimpleObjectTemplate::removeArmorComponent
 * Entry: 0019c378
 * Naming: semantic
 */


/* dice::ref2::world::SimpleObjectTemplate::removeArmorComponent(dice::ref2::world::IObject*) const
    */

void __thiscall
dice::ref2::world::SimpleObjectTemplate::removeArmorComponent
          (SimpleObjectTemplate *this,IObject *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*(int *)param_1 + 0x20))(param_1,&DAT_0000c4a4,&DAT_0000c4a4);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))();
  }
  return;
}


