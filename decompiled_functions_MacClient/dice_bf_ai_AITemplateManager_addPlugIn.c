/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AITemplateManager::addPlugIn
 * Entry: 007200cc
 * Naming: semantic
 */


/* dice::bf::ai::AITemplateManager::addPlugIn(std::string) */

void dice::bf::ai::AITemplateManager::addPlugIn(string *param_1,int param_2,string *param_3)

{
  AITemplatePlugIn *pAVar1;
  string asStack_40 [12];
  string asStack_34 [52];
  
  if (*(int *)(param_2 + 0x10) == 0) {
    std::string::string(param_1,"Error: No active template");
  }
  else {
    std::string::string(asStack_40,param_3);
    pAVar1 = (AITemplatePlugIn *)
             AITemplatePlugInManager::getTemplatePlugIn
                       (AITemplatePlugInManager::m_instance,asStack_40);
    std::string::~string(asStack_40);
    if (pAVar1 == (AITemplatePlugIn *)0x0) {
      std::operator+((char *)asStack_34,(string *)"AITemplatePlugIn \'");
      std::operator+(param_1,(char *)asStack_34);
      std::string::~string(asStack_34);
    }
    else {
      AITemplate::addPlugIn(*(AITemplate **)(*(int *)(param_2 + 0x10) + 0xc),pAVar1);
      std::operator+((char *)param_1,(string *)"Successfully added plugin ");
    }
  }
  return;
}


