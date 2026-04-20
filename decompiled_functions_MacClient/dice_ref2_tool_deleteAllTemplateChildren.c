/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::deleteAllTemplateChildren
 * Entry: 001e47e8
 * Naming: semantic
 */


/* dice::ref2::tool::deleteAllTemplateChildren(dice::ref2::world::IObjectTemplate const*) */

void dice::ref2::tool::deleteAllTemplateChildren(IObjectTemplate *param_1)

{
  int *piVar1;
  int iVar2;
  IObjectTemplate *pIVar3;
  char cVar6;
  byte *pbVar4;
  IObjectTemplate *pIVar5;
  longlong lVar7;
  ulonglong uVar8;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  string asStack_44 [12];
  string asStack_38 [56];
  
  local_50 = 0;
  local_4c = 0;
  local_48 = 0;
  piVar1 = (int *)(**(code **)(*(int *)param_1 + 8))(param_1,&DAT_0000c365);
  iVar2 = (**(code **)(*(int *)param_1 + 0xc))(param_1);
  pIVar3 = (IObjectTemplate *)0x0;
  if (iVar2 == 0x94a7) {
    pIVar3 = param_1;
  }
  if (piVar1 == (int *)0x0) {
    iVar2 = (**(code **)(*(int *)param_1 + 0xc))(param_1);
    if (iVar2 == 0x94a7) {
      lVar7 = 0;
      while( true ) {
        (**(code **)(*(int *)pIVar3 + 0xac))(asStack_38,pIVar3,lVar7);
        pbVar4 = (byte *)std::string::assign((string *)&local_50,asStack_38);
        if (((ulonglong)*pbVar4 << 0x20) >> 0x27 == 0) {
          uVar8 = (ulonglong)*pbVar4 & 0x7f;
        }
        else {
          uVar8 = (ulonglong)*(uint *)(pbVar4 + 4);
        }
        std::string::~string(asStack_38);
        if (uVar8 == 0) break;
        pIVar5 = (IObjectTemplate *)
                 (**(code **)(*world::objectTemplateManager + 0x1c))
                           (world::objectTemplateManager,&local_50);
        if (pIVar5 != (IObjectTemplate *)0x0) {
          deleteAllTemplateChildren(pIVar5);
          uVar8 = (**(code **)(*(int *)pIVar5 + 0x20))(pIVar5);
          if (((uVar8 & 1) == 0) && (cVar6 = isTemplateDeletable2(pIVar5), cVar6 != '\0')) {
            (**(code **)(*world::objectTemplateManager + 0x34))(world::objectTemplateManager,pIVar5)
            ;
          }
        }
        lVar7 = lVar7 + 1;
      }
    }
  }
  else {
    lVar7 = 0;
    while( true ) {
      (**(code **)(*piVar1 + 0x1c))(asStack_44,piVar1,lVar7);
      pbVar4 = (byte *)std::string::assign((string *)&local_50,asStack_44);
      if (((ulonglong)*pbVar4 << 0x20) >> 0x27 == 0) {
        uVar8 = (ulonglong)*pbVar4 & 0x7f;
      }
      else {
        uVar8 = (ulonglong)*(uint *)(pbVar4 + 4);
      }
      std::string::~string(asStack_44);
      if (uVar8 == 0) break;
      pIVar3 = (IObjectTemplate *)
               (**(code **)(*world::objectTemplateManager + 0x1c))
                         (world::objectTemplateManager,&local_50);
      if (pIVar3 != (IObjectTemplate *)0x0) {
        deleteAllTemplateChildren(pIVar3);
        uVar8 = (**(code **)(*(int *)pIVar3 + 0x20))(pIVar3);
        if (((uVar8 & 1) == 0) && (cVar6 = isTemplateDeletable2(pIVar3), cVar6 != '\0')) {
          (**(code **)(*world::objectTemplateManager + 0x34))(world::objectTemplateManager,pIVar3);
        }
      }
      lVar7 = lVar7 + 1;
    }
  }
  std::string::~string((string *)&local_50);
  return;
}


