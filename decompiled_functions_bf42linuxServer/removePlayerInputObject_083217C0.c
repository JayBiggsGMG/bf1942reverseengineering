// Original: removePlayerInputObject
// Cleaned: removePlayerInputObject
// Address: 0x083217C0


/* dice::ref2::world::PlayerControlObject::removePlayerInputObject(dice::ref2::world::IPlayerObject*)
    */

void __thiscall
dice::ref2::world::PlayerControlObject::removePlayerInputObject
          (PlayerControlObject *this,IPlayerObject *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = (int *)**(undefined4 **)(this + 0x14c);
  while( true ) {
    if (piVar1 == *(int **)(this + 0x14c)) {
      return;
    }
    if ((IPlayerObject *)piVar1[2] == param_1) break;
    piVar1 = (int *)*piVar1;
  }
  iVar2 = *piVar1;
  piVar3 = (int *)piVar1[1];
  *(int **)(iVar2 + 4) = piVar3;
  *piVar3 = iVar2;
  std::__default_alloc_template<true,0>::deallocate(piVar1,0xc);
  return;
}

