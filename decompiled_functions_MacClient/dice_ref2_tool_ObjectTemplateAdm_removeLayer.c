/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectTemplateAdm::removeLayer
 * Entry: 00217048
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectTemplateAdm::removeLayer(std::string const&) */

void __thiscall
dice::ref2::tool::ObjectTemplateAdm::removeLayer(ObjectTemplateAdm *this,string *param_1)

{
  ulonglong uVar1;
  undefined4 local_20;
  
  uVar1 = getLayerId(this,param_1);
  if (0 < (int)uVar1) {
    std::string::do_replace
              ((longlong)(int)this + (uVar1 & 0xfffffff) * 0x10 + 4,0,0xffffffffffffffff,0,0,
               local_20);
  }
  return;
}


