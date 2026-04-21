// Original: detonate
// Cleaned: detonate
// Address: 0x083256F0


/* dice::ref2::world::Projectile::detonate() */

void __thiscall dice::ref2::world::Projectile::detonate(Projectile *this)

{
  int iVar1;
  undefined4 uVar2;
  
  if (this[0x10d] == (Projectile)0x0) {
    this[0x10d] = (Projectile)0x1;
    this[0x10e] = (Projectile)0x1;
    startEndEffect(this);
    iVar1 = *(int *)(this + 0x4c);
    if (*(char *)(iVar1 + 0x1d0) != '\0') {
      (**(code **)(*objectManager + 0x9c))(objectManager,this,iVar1,iVar1);
    }
    if (*(int *)(this + 0x68) == 0) {
      uVar2 = resetProjectile();
    }
    else {
      uVar2 = (**(code **)(*objectManager + 200))(objectManager,this,0x18,0x3e4ccccd);
    }
    if (bf::ai::IAICollisionHandler::instance != (int *)0x0) {
      (**(code **)(*bf::ai::IAICollisionHandler::instance + 0xc))
                (bf::ai::IAICollisionHandler::instance,this,uVar2,uVar2);
    }
  }
  return;
}

