/*
 * Program: Battlefield 1942
 * Function: dice::bf::RenderSetup::getMipFilter
 * Entry: 005cb240
 * Naming: semantic
 */


/* dice::bf::RenderSetup::getMipFilter() */

undefined8 __thiscall dice::bf::RenderSetup::getMipFilter(RenderSetup *this)

{
  bool bVar1;
  int iVar3;
  undefined8 uVar2;
  char cVar4;
  
  iVar3 = (**(code **)(*ref2::rend::renderer + 8))(ref2::rend::renderer,0x10c958);
  if (iVar3 == 0) {
    uVar2 = 0;
  }
  else {
    bVar1 = false;
    if (this[0xe2] != (RenderSetup)0x0) {
      cVar4 = (**(code **)(*ref2::rend::renderer + 0x104))();
      if (cVar4 != '\0') {
        bVar1 = true;
      }
    }
    uVar2 = 1;
    if (bVar1) {
      uVar2 = 2;
    }
  }
  return uVar2;
}


