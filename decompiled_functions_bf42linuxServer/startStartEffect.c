// Original: startStartEffect
// Cleaned: startStartEffect
// Address: 0x08326570


/* dice::ref2::world::Projectile::startStartEffect() */

void __thiscall dice::ref2::world::Projectile::startStartEffect(Projectile *this)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  if ((*(char *)(bf::setup + 0x216) == '\0') &&
     (piVar2 = *(int **)(*(int *)(this + 0x4c) + 0x178), piVar2 != (int *)0x0)) {
    piVar3 = (int *)0x0;
    piVar2 = (int *)(**(code **)(*piVar2 + 0x2c))(piVar2);
    if (piVar2 != (int *)0x0) {
      piVar3 = (int *)(**(code **)(*piVar2 + 8))(piVar2,IID_IPlayerObject,0,0);
    }
    iVar1 = piVar3[0x12];
    *(int *)(this + 0x114) = iVar1;
    (**(code **)(*(int *)this + 0x80))(this,piVar3,iVar1,iVar1);
    (**(code **)(*piVar3 + 0x14))(piVar3);
    (**(code **)(*piVar3 + 0x9c))(piVar3,0,0);
  }
  return;
}

