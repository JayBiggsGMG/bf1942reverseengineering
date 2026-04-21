// Original: removeScoutCamera
// Cleaned: removeScoutCamera
// Address: 0x08065810


/* dice::bf::Game::removeScoutCamera(dice::ref2::world::IObject*) */

void __thiscall dice::bf::Game::removeScoutCamera(Game *this,IObject *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = (int *)**(undefined4 **)(this + 0x5c);
  while( true ) {
    if (piVar1 == *(int **)(this + 0x5c)) {
      return;
    }
    if ((IObject *)piVar1[2] == param_1) break;
    piVar1 = (int *)*piVar1;
  }
  iVar2 = *piVar1;
  piVar3 = (int *)piVar1[1];
  *(int **)(iVar2 + 4) = piVar3;
  *piVar3 = iVar2;
  std::__default_alloc_template<true,0>::deallocate(piVar1,0xc);
  checkIfLocalPlayersArtCameraIsRemoved(this,*(uint *)(param_1 + 0x48));
  return;
}

