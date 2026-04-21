/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectTemplateAdm::deleteAllLayers
 * Entry: 00216b80
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectTemplateAdm::deleteAllLayers() */

void __thiscall dice::ref2::tool::ObjectTemplateAdm::deleteAllLayers(ObjectTemplateAdm *this)

{
  int iVar1;
  longlong lVar2;
  undefined4 local_20;
  
  lVar2 = (longlong)(int)this + 4;
  iVar1 = 0;
  do {
    std::string::do_replace(lVar2,0,0xffffffffffffffff,0,0,local_20);
    iVar1 = iVar1 + 1;
    lVar2 = lVar2 + 0x10;
  } while (iVar1 < 0x80);
  return;
}


