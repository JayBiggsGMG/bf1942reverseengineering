/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectTemplateAdm::getLayerId
 * Entry: 00216be0
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectTemplateAdm::getLayerId(std::string const&) */

longlong __thiscall
dice::ref2::tool::ObjectTemplateAdm::getLayerId(ObjectTemplateAdm *this,string *param_1)

{
  char cVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar3 = (longlong)(int)this + 4;
  lVar2 = 0;
  do {
    cVar1 = std::operator==(lVar3,param_1);
    if (cVar1 != '\0') {
      return lVar2;
    }
    lVar2 = lVar2 + 1;
    lVar3 = lVar3 + 0x10;
  } while ((int)lVar2 < 0x80);
  return -1;
}


