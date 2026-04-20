/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FireArms::releaseProjectilePool
 * Entry: 000e5bdc
 * Naming: semantic
 */


/* dice::ref2::world::FireArms::releaseProjectilePool() */

void __thiscall dice::ref2::world::FireArms::releaseProjectilePool(FireArms *this)

{
  string *this_00;
  int iVar1;
  int iVar2;
  
  if (*(int **)(this + 0x19c) != (int *)0x0) {
    this_00 = (string *)(**(code **)(**(int **)(this + 0x19c) + 0x54))();
    iVar1 = std::string::compare(this_00,"");
    if (((iVar1 != 0) && (bf::game != (int *)0x0)) &&
       (iVar1 = (**(code **)(*bf::game + 8))(bf::game,0x1d4c1), iVar1 != 0)) {
      iVar2 = 0;
      for (iVar1 = 0; iVar1 < *(int *)(this + 0x1ec); iVar1 = iVar1 + 1) {
        (**(code **)(*bf::game + 0x54))(bf::game,*(undefined4 *)(*(int *)(this + 0x1e0) + iVar2));
        iVar2 = iVar2 + 4;
      }
    }
  }
  return;
}


