// Original: loadAllTemplatesAndObjects
// Cleaned: loadAllTemplatesAndObjects
// Address: 0x08459860


/* dice::ref2::tool::ObjectTemplateAdm::loadAllTemplatesAndObjects(std::string const&, std::string
   const&, std::string const&, std::string const&) */

undefined4 __thiscall
dice::ref2::tool::ObjectTemplateAdm::loadAllTemplatesAndObjects
          (ObjectTemplateAdm *this,string *param_1,string *param_2,string *param_3,string *param_4)

{
  char cVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  cVar1 = loadAllTemplates(this,param_3,param_4);
  if (cVar1 != '\0') {
    cVar1 = loadAllObjects(this,param_1,param_2);
    if (cVar1 != '\0') {
      uVar2 = 1;
    }
  }
  return uVar2;
}

