// Original: Projectile
// Cleaned: Projectile
// Address: 0x08324E70


/* dice::ref2::world::Projectile::Projectile(dice::ref2::world::ProjectileTemplate const*) */

void __thiscall
dice::ref2::world::Projectile::Projectile(Projectile *this,ProjectileTemplate *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  
  Bundle::Bundle((Bundle *)this,(BundleTemplate *)param_1);
  *(undefined ***)this = &PTR_addRef_086ecdc8;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086eceb4;
  this[0x10c] = (Projectile)0x0;
  this[0x10d] = (Projectile)0x0;
  *(undefined4 *)(this + 0x148) = 0;
  BCompositeObject<dice::ref2::world::IPlayerObject>::updateFlags
            ((BCompositeObject<dice::ref2::world::IPlayerObject> *)this,1,0x800);
  uVar2 = extraout_ECX;
  if (*(int *)(param_1 + 0x1bc) == 0) {
    uVar2 = (**(code **)(*materialManager + 0x14))
                      (materialManager,*(undefined4 *)(param_1 + 0x88),0,0);
    *(undefined4 *)(param_1 + 0x1bc) = uVar2;
    uVar2 = extraout_ECX_00;
  }
  if (*(int *)(param_1 + 0x178) == 0) {
    uVar2 = (**(code **)(*objectTemplateManager + 0x1c))
                      (objectTemplateManager,param_1 + 0x174,uVar2,uVar2);
    *(undefined4 *)(param_1 + 0x178) = uVar2;
    uVar2 = (**(code **)(*objectTemplateManager + 0x1c))(objectTemplateManager,param_1 + 0x16c);
    *(undefined4 *)(param_1 + 0x170) = uVar2;
  }
  piVar1 = *(int **)(this + 0x60);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xb4))(piVar1,*(undefined4 *)(param_1 + 0x164),this,this);
  }
  return;
}

