/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Projectile::resetProjectile
 * Entry: 0015bb5c
 * Naming: semantic
 */


/* dice::ref2::world::Projectile::resetProjectile() */

void __thiscall dice::ref2::world::Projectile::resetProjectile(Projectile *this)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  if (this[0x114] != (Projectile)0x0) {
    iVar1 = *(int *)(this + 0x4c);
    if (*(char *)(iVar1 + 0x220) != '\0') {
      (**(code **)(*objectManager + 0x9c))(objectManager,this);
    }
    (**(code **)(*(int *)this + 0x24))(this,1,0x1800);
    this[0x115] = (Projectile)0x1;
    if (bf::ai::IAICollisionHandler::instance != (int *)0x0) {
      (**(code **)(*bf::ai::IAICollisionHandler::instance + 0xc))
                (bf::ai::IAICollisionHandler::instance,this);
    }
    if (*(int *)(this + 0x68) == 0) {
      (**(code **)(*(int *)this + 0x10))(this);
    }
    else {
      (**(code **)(*objectManager + 0xcc))(objectManager,this);
      if (*(int *)(iVar1 + 0x1a0) == 3) {
        (**(code **)(*bf::game + 0x8c))(bf::game,this);
      }
      iVar1 = *(int *)(this + 0x11c);
      if (iVar1 != -1) {
        piVar2 = (int *)(**(code **)(*(int *)this + 0x74))(this);
        if (piVar2 == (int *)0x0) {
          piVar2 = (int *)0x0;
        }
        else {
          piVar2 = (int *)(**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c378);
        }
        while (piVar2 != (int *)0x0) {
          if (iVar1 == piVar2[0x12]) goto LAB_0015bd08;
          piVar2 = (int *)piVar2[0x15];
          if (piVar2 == (int *)0x0) {
            piVar2 = (int *)0x0;
          }
          else {
            piVar2 = (int *)(**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c378);
          }
        }
        piVar2 = (int *)0x0;
LAB_0015bd08:
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0x10))();
        }
      }
      if (*(int **)(this + 0x100) != (int *)0x0) {
        (**(code **)(**(int **)(this + 0x100) + 0x18))();
      }
      piVar2 = (int *)0x0;
      this[0x114] = (Projectile)0x0;
      if (this != (Projectile *)0x0) {
        piVar2 = (int *)(**(code **)(*(int *)this + 8))(this,&DAT_0000c378);
      }
      while (piVar2 != (int *)0x0) {
        piVar3 = (int *)(**(code **)(*piVar2 + 0x20))(piVar2,&DAT_0000c4a4,&DAT_0000c4a4);
        if (piVar3 != (int *)0x0) goto LAB_0015bdd8;
        piVar2 = (int *)piVar2[0x14];
        if (piVar2 == (int *)0x0) {
          piVar2 = (int *)0x0;
        }
        else {
          piVar2 = (int *)(**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c378);
        }
      }
      piVar3 = (int *)0x0;
LAB_0015bdd8:
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x128))();
      }
    }
  }
  return;
}


