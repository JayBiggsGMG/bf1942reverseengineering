/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PlayerControlObject::handlePlayerInput
 * Entry: 001581bc
 * Naming: semantic
 */


/* dice::ref2::world::PlayerControlObject::handlePlayerInput(dice::ref2::world::IPlayer*,
   dice::ref2::io::PlayerInput const&, float) */

void __thiscall
dice::ref2::world::PlayerControlObject::handlePlayerInput
          (PlayerControlObject *this,IPlayer *param_1,PlayerInput *param_2,float param_3)

{
  PlayerControlObject *pPVar1;
  undefined4 *puVar2;
  double dVar3;
  
  dVar3 = (double)param_3;
  if (*(int **)(this + 0x130) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x130) + 0x90))();
  }
  if (this[0xf5] == (PlayerControlObject)0x0) {
    for (puVar2 = *(undefined4 **)(this + 0x174);
        puVar2 != (undefined4 *)(*(int *)(this + 0x174) + *(int *)(this + 0x178) * 4);
        puVar2 = puVar2 + 1) {
      (**(code **)(*(int *)*puVar2 + 0x168))((int *)*puVar2,0);
    }
    for (pPVar1 = *(PlayerControlObject **)(this + 0x164); pPVar1 != this + 0x160;
        pPVar1 = *(PlayerControlObject **)(pPVar1 + 4)) {
      (**(code **)(**(int **)(pPVar1 + 8) + 0x90))(dVar3,*(int **)(pPVar1 + 8),param_1,param_2);
    }
  }
  return;
}


