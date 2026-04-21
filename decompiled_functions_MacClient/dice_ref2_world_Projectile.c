/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Projectile::Projectile
 * Entry: 0015b3bc
 * Naming: semantic
 */


/* dice::ref2::world::Projectile::Projectile(dice::ref2::world::ProjectileTemplate const*) */

void __thiscall
dice::ref2::world::Projectile::Projectile(Projectile *this,ProjectileTemplate *param_1)

{
  undefined4 uVar1;
  
  Bundle::Bundle((Bundle *)this,(BundleTemplate *)param_1);
  *(undefined ***)this = &PTR_addRef_00908b28;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_00908be8;
  this[0x114] = (Projectile)0x0;
  this[0x115] = (Projectile)0x0;
  *(undefined4 *)(this + 0x150) = 0;
  (**(code **)(*(int *)this + 0x24))(this,1,0x800);
  if (*(int *)(param_1 + 0x20c) == 0) {
    uVar1 = (**(code **)(*materialManager + 0x14))(materialManager,*(undefined4 *)(param_1 + 0xc0));
    *(undefined4 *)(param_1 + 0x20c) = uVar1;
  }
  if (*(int *)(param_1 + 0x1c8) == 0) {
    uVar1 = (**(code **)(*objectTemplateManager + 0x1c))
                      (objectTemplateManager,(longlong)(int)param_1 + 0x1bc);
    *(undefined4 *)(param_1 + 0x1c8) = uVar1;
    uVar1 = (**(code **)(*objectTemplateManager + 0x1c))
                      (objectTemplateManager,(longlong)(int)param_1 + 0x1ac);
    *(undefined4 *)(param_1 + 0x1b8) = uVar1;
  }
  if (*(int **)(this + 0x60) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x60) + 0xb4))((double)*(float *)(param_1 + 0x1a4));
  }
  return;
}


