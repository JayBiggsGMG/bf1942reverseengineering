// Original: getEffectTemplate
// Cleaned: getEffectTemplate
// Address: 0x0817C140


/* dice::ref2::world::MaterialManager::getEffectTemplate(unsigned int, unsigned int, float) */

undefined4 __thiscall
dice::ref2::world::MaterialManager::getEffectTemplate
          (MaterialManager *this,uint param_1,uint param_2,float param_3)

{
  int iVar1;
  undefined4 *puVar2;
  MMCell *this_00;
  undefined4 uVar3;
  
  iVar1 = (**(code **)(*(int *)this + 0x14))(this,param_1);
  if ((((iVar1 != 0) || (iVar1 = (**(code **)(*(int *)this + 0x14))(this,0,0,0), iVar1 != 0)) &&
      ((puVar2 = (undefined4 *)(**(code **)(*(int *)this + 0x14))(this,param_2,iVar1,iVar1),
       puVar2 != (undefined4 *)0x0 ||
       (puVar2 = (undefined4 *)(**(code **)(*(int *)this + 0x14))(this,0,0,0),
       puVar2 != (undefined4 *)0x0)))) &&
     (this_00 = (MMCell *)
                (**(code **)(*(int *)this + 0x44))(this,*(undefined4 *)(iVar1 + 4),*puVar2,puVar2),
     this_00 != (MMCell *)0x0)) {
    uVar3 = MMCell::getEffectTemplate(this_00,param_3);
    return uVar3;
  }
  return 0;
}

