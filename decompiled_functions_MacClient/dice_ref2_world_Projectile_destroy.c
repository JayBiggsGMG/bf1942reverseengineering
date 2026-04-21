/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Projectile::destroy
 * Entry: 0015b9c0
 * Naming: semantic
 */


/* dice::ref2::world::Projectile::destroy() */

void __thiscall dice::ref2::world::Projectile::destroy(Projectile *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x4c);
  if (*(char *)(iVar1 + 0x220) != '\0') {
    (**(code **)(*objectManager + 0x9c))(objectManager,this);
  }
  this[0x115] = (Projectile)0x1;
  BCompositeObject<dice::ref2::world::IPlayerObject>::destroy
            ((BCompositeObject<dice::ref2::world::IPlayerObject> *)this);
  if (*(int *)(iVar1 + 0x1a0) == 3) {
    (**(code **)(*bf::game + 0x8c))(bf::game,this);
  }
  return;
}


