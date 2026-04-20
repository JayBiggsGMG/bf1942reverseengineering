/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Projectile::startStartEffect
 * Entry: 0015c90c
 * Naming: semantic
 */


/* dice::ref2::world::Projectile::startStartEffect() */

void __thiscall dice::ref2::world::Projectile::startStartEffect(Projectile *this)

{
  int *piVar1;
  
  if (*(char *)(bf::setup + 0x2c2) == '\0') {
    if (*(int **)(*(int *)(this + 0x4c) + 0x1c8) != (int *)0x0) {
      piVar1 = (int *)(**(code **)(**(int **)(*(int *)(this + 0x4c) + 0x1c8) + 0x2c))();
      if (piVar1 == (int *)0x0) {
        piVar1 = (int *)0x0;
      }
      else {
        piVar1 = (int *)(**(code **)(*piVar1 + 8))(piVar1,&DAT_0000c378);
      }
      *(int *)(this + 0x11c) = piVar1[0x12];
      (**(code **)(*(int *)this + 0x78))(this,piVar1);
      (**(code **)(*piVar1 + 0xc))(piVar1);
      (**(code **)(*piVar1 + 0x94))(piVar1,0,0);
    }
  }
  return;
}


