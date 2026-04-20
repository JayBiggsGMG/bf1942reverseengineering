/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectUnit::init
 * Entry: 00661fec
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectUnit::init() */

void __thiscall dice::bf::ai::AIObjectUnit::init(AIObjectUnit *this)

{
  IObject *pIVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined8 uVar1;
  int iVar6;
  string asStack_30 [48];
  
  if (*(char *)(*(int *)(this + 8) + 0x14) == '\0') {
    pIVar2 = (IObject *)(**(code **)(**(int **)(this + 4) + 0x10))();
    AITemplateUnit::initFromObject(*(AITemplateUnit **)(this + 8),pIVar2);
  }
  iVar3 = (**(code **)(**(int **)(this + 4) + 0x10))();
  iVar3 = (**(code **)(**(int **)(iVar3 + 0x4c) + 0xc))();
  if (iVar3 == 0x9493) {
    piVar5 = (int *)(**(code **)(**(int **)(this + 4) + 0x10))();
    uVar1 = (**(code **)(*piVar5 + 0x194))();
    iVar3 = (**(code **)(*ref2::world::objectManager + 0x20))(ref2::world::objectManager,uVar1);
    if ((iVar3 != 0) &&
       (iVar6 = (**(code **)(**(int **)(iVar3 + 0x4c) + 0x28))(*(int **)(iVar3 + 0x4c),0x947e),
       iVar6 != 0)) {
      (**(code **)(**(int **)(iVar3 + 0x4c) + 0x28))(*(int **)(iVar3 + 0x4c),0x947e);
      ref2::world::SimpleObjectTemplate::getAITemplate();
      piVar5 = (int *)KitTemplateManager::getTemplate(KitTemplateManager::m_instance,asStack_30);
      std::string::~string(asStack_30);
      if (piVar5 == (int *)0x0) {
        iVar3 = 0;
        for (iVar6 = 0; iVar4 = (**(code **)(*IAISettings::instance + 0x34))(), iVar6 < iVar4;
            iVar6 = iVar6 + 1) {
          *(undefined4 *)(*(int *)(this + 0x10) + iVar3) =
               *(undefined4 *)(*(int *)(*(int *)(this + 8) + 0xc) + iVar3);
          iVar3 = iVar3 + 4;
        }
      }
      else {
        iVar3 = 0;
        for (iVar6 = 0; iVar4 = (**(code **)(*IAISettings::instance + 0x34))(), iVar6 < iVar4;
            iVar6 = iVar6 + 1) {
          *(undefined4 *)(*(int *)(this + 0x10) + iVar3) = *(undefined4 *)(*piVar5 + iVar3);
          iVar3 = iVar3 + 4;
        }
      }
    }
  }
  else {
    iVar3 = 0;
    for (iVar6 = 0; iVar4 = (**(code **)(*IAISettings::instance + 0x34))(), iVar6 < iVar4;
        iVar6 = iVar6 + 1) {
      *(undefined4 *)(*(int *)(this + 0x10) + iVar3) =
           *(undefined4 *)(*(int *)(*(int *)(this + 8) + 0xc) + iVar3);
      iVar3 = iVar3 + 4;
    }
  }
  return;
}


