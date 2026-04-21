/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BCompositeObject<dice::ref2::world::IPlayerObject>::destroy
 * Entry: 007fbd98
 * Naming: semantic
 */


/* dice::ref2::world::BCompositeObject<dice::ref2::world::IPlayerObject>::destroy() */

void __thiscall
dice::ref2::world::BCompositeObject<dice::ref2::world::IPlayerObject>::destroy
          (BCompositeObject<dice::ref2::world::IPlayerObject> *this)

{
  int *piVar1;
  
  if (this[0xd8] == (BCompositeObject<dice::ref2::world::IPlayerObject>)0x0) {
    piVar1 = *(int **)(this + 0x50);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x7c))(piVar1,this);
    }
    if (*(undefined8 **)(this + 0xe4) != &identityTrans) {
      (**(code **)(*mMat4MemoryPool + 0x10))();
      *(undefined8 **)(this + 0xe4) = &identityTrans;
    }
    BObject<dice::ref2::world::IPlayerObject>::destroy
              ((BObject<dice::ref2::world::IPlayerObject> *)this);
  }
  return;
}


