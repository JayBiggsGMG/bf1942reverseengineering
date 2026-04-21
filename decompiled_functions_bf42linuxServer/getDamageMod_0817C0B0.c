// Original: getDamageMod
// Cleaned: getDamageMod
// Address: 0x0817C0B0


/* dice::ref2::world::MaterialManager::getDamageMod(unsigned int, unsigned int) */

longdouble __thiscall
dice::ref2::world::MaterialManager::getDamageMod(MaterialManager *this,uint param_1,uint param_2)

{
  float fVar1;
  int iVar2;
  undefined4 *puVar3;
  float *pfVar4;
  undefined4 extraout_ECX;
  undefined4 uVar5;
  undefined4 extraout_ECX_00;
  
  iVar2 = (**(code **)(*(int *)this + 0x14))(this,param_1);
  uVar5 = extraout_ECX;
  if ((((iVar2 == 0) &&
       (iVar2 = (**(code **)(*(int *)this + 0x14))(this,0,0,0), uVar5 = extraout_ECX_00, iVar2 == 0)
       ) || ((puVar3 = (undefined4 *)(**(code **)(*(int *)this + 0x14))(this,param_2,uVar5,uVar5),
             puVar3 == (undefined4 *)0x0 &&
             (puVar3 = (undefined4 *)(**(code **)(*(int *)this + 0x14))(this,0,0,0),
             puVar3 == (undefined4 *)0x0)))) ||
     (pfVar4 = (float *)(**(code **)(*(int *)this + 0x44))
                                  (this,*(undefined4 *)(iVar2 + 4),*puVar3,puVar3),
     pfVar4 == (float *)0x0)) {
    fVar1 = *(float *)(this + 0x24);
  }
  else {
    fVar1 = *pfVar4;
  }
  return (longdouble)fVar1;
}

