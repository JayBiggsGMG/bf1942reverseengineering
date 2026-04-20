// Original: addPlugIn
// Cleaned: addPlugIn
// Address: 0x08491310


/* dice::bf::ai::AITemplateManager::addPlugIn(std::string) */

string * dice::bf::ai::AITemplateManager::addPlugIn(string *param_1,int param_2,string *param_3)

{
  int *piVar1;
  int iVar2;
  AITemplatePlugIn *pAVar3;
  int local_15c [83];
  
  if (*(int *)(param_2 + 0x10) == 0) {
    std::string::string(param_1,"Error: No active template",(allocator *)local_15c);
  }
  else {
    std::string::string((string *)local_15c,param_3);
    pAVar3 = (AITemplatePlugIn *)
             AITemplatePlugInManager::getTemplatePlugIn
                       (AITemplatePlugInManager::m_instance,(string *)local_15c);
    LOCK();
    piVar1 = (int *)(local_15c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
    }
    if (pAVar3 == (AITemplatePlugIn *)0x0) {
      std::operator+((char *)local_15c,(string *)"AITemplatePlugIn \'");
      std::string::string(param_1,(string *)local_15c);
      strlen("\' doesn\'t exist");
      std::string::append((char *)param_1,0x86a8713);
      LOCK();
      piVar1 = (int *)(local_15c[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
      }
    }
    else {
      AITemplate::addPlugIn(*(AITemplate **)(*(int *)(param_2 + 0x10) + 4),pAVar3);
      std::operator+((char *)param_1,(string *)"Successfully added plugin ");
    }
  }
  return param_1;
}

