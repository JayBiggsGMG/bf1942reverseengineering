/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::isTemplateDeletable2
 * Entry: 001e42fc
 * Naming: semantic
 */


/* dice::ref2::tool::isTemplateDeletable2(dice::ref2::world::IObjectTemplate const*) */

ulonglong dice::ref2::tool::isTemplateDeletable2(IObjectTemplate *param_1)

{
  int iVar3;
  ulonglong uVar1;
  longlong lVar2;
  
  iVar3 = (**(code **)(*(int *)param_1 + 0xc))();
  if (iVar3 == 0x947e) {
    uVar1 = 0;
  }
  else {
    lVar2 = (**(code **)(*(int *)param_1 + 0xc))(param_1);
    uVar1 = ((lVar2 - 0x9475U | 0x9475U - lVar2) << 0x20) >> 0x3f;
  }
  return uVar1;
}


