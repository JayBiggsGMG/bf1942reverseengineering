// Original: removeArmorComponent
// Cleaned: removeArmorComponent
// Address: 0x081E4EE0


/* dice::ref2::world::SimpleObjectTemplate::removeArmorComponent(dice::ref2::world::IObject*) const
    */

void __thiscall
dice::ref2::world::SimpleObjectTemplate::removeArmorComponent
          (SimpleObjectTemplate *this,IObject *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*(int *)param_1 + 0x28))(param_1,0xc4a4,0xc4a4);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  return;
}

