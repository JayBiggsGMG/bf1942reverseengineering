/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FireArms::detonateProjectiles
 * Entry: 000e5ccc
 * Naming: semantic
 */


/* dice::ref2::world::FireArms::detonateProjectiles() */

void __thiscall dice::ref2::world::FireArms::detonateProjectiles(FireArms *this)

{
  int *piVar1;
  undefined *puVar2;
  string *this_00;
  int iVar3;
  int iVar4;
  
  piVar1 = *(int **)(this + 0x19c);
  if ((piVar1 != (int *)0x0) &&
     (puVar2 = (undefined *)(**(code **)(*piVar1 + 0xc))(), puVar2 != &DAT_0000c4c2)) {
    this_00 = (string *)(**(code **)(*piVar1 + 0x54))(piVar1);
    iVar3 = std::string::compare(this_00,"");
    if ((iVar3 != 0) && (iVar3 = (**(code **)(*bf::game + 8))(bf::game,0x1d4c1), iVar3 != 0)) {
      iVar4 = 0;
      for (iVar3 = 0; iVar3 < *(int *)(this + 0x1ec); iVar3 = iVar3 + 1) {
        Projectile::detonate(*(Projectile **)(*(int *)(this + 0x1e0) + iVar4));
        iVar4 = iVar4 + 4;
      }
    }
  }
  return;
}


