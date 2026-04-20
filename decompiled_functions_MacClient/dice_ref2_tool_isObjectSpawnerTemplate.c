/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::isObjectSpawnerTemplate
 * Entry: 0020f39c
 * Naming: semantic
 */


/* dice::ref2::tool::isObjectSpawnerTemplate(dice::ref2::world::IObjectTemplate const*) */

ulonglong dice::ref2::tool::isObjectSpawnerTemplate(IObjectTemplate *param_1)

{
  ulonglong uVar1;
  int iVar2;
  
  if (param_1 == (IObjectTemplate *)0x0) {
    uVar1 = 0;
  }
  else {
    iVar2 = (**(code **)(*(int *)param_1 + 0xc))();
    uVar1 = (ulonglong)(LZCOUNT(iVar2 + -0x94a1) << 0x20) >> 0x25;
  }
  return uVar1;
}


