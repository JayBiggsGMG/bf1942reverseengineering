// Original: removePlayerInputObject
// Cleaned: removePlayerInputObject
// Address: 0x08285A30


/* dice::ref2::world::BFSoldier::removePlayerInputObject(dice::ref2::world::IPlayerObject*) */

void __thiscall
dice::ref2::world::BFSoldier::removePlayerInputObject(BFSoldier *this,IPlayerObject *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = (int *)**(undefined4 **)(this + 0x400);
  while( true ) {
    if (piVar1 == *(int **)(this + 0x400)) {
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

