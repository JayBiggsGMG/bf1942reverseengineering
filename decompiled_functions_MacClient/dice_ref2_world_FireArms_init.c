/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FireArms::init
 * Entry: 000e57b0
 * Naming: semantic
 */


/* dice::ref2::world::FireArms::init() */

void __thiscall dice::ref2::world::FireArms::init(FireArms *this)

{
  int iVar1;
  int iVar2;
  
  SimpleObject::init((SimpleObject *)this);
  if (*(int *)(this + 0x1a8) != 0) {
    createAllDummyProjectiles(this);
  }
  if (*(int *)(this + 0x1ac) != 0) {
    createAllBarrels(this);
  }
  iVar1 = (**(code **)(**(int **)(this + 0x4c) + 0xc))();
  if (iVar1 == 0x9497) {
    for (iVar1 = (**(code **)(*(int *)this + 0x74))(this); iVar1 != 0;
        iVar1 = *(int *)(iVar1 + 0x54)) {
      iVar2 = (**(code **)(**(int **)(iVar1 + 0x4c) + 0xc))();
      if (iVar2 == 0x9494) {
        *(int *)(this + 0x2ac) = iVar1;
        return;
      }
    }
  }
  return;
}


