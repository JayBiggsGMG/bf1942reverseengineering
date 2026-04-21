// Original: addPlayerInputObject
// Cleaned: addPlayerInputObject
// Address: 0x08321740


/* dice::ref2::world::PlayerControlObject::addPlayerInputObject(dice::ref2::world::IPlayerObject*)
    */

void __thiscall
dice::ref2::world::PlayerControlObject::addPlayerInputObject
          (PlayerControlObject *this,IPlayerObject *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  puVar1 = (undefined4 *)**(undefined4 **)(this + 0x14c);
  puVar2 = *(undefined4 **)(this + 0x14c);
  while( true ) {
    if (puVar1 == puVar2) {
      piVar3 = (int *)std::
                      __simple_alloc<std::_List_node<dice::ref2::world::IPlayerObject*>,std::__default_alloc_template<true,0>>
                      ::allocate(1);
      if (piVar3 != (int *)0xfffffff8) {
        piVar3[2] = (int)param_1;
      }
      *piVar3 = (int)puVar2;
      piVar3[1] = puVar2[1];
      *(int **)puVar2[1] = piVar3;
      puVar2[1] = piVar3;
      return;
    }
    if ((IPlayerObject *)puVar1[2] == param_1) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  return;
}

