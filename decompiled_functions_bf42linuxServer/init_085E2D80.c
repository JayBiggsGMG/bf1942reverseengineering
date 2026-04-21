// Original: init
// Cleaned: init
// Address: 0x085E2D80


/* dice::bf::ai::AIObjectUnit::init() */

int __thiscall dice::bf::ai::AIObjectUnit::init(AIObjectUnit *this,EVP_PKEY_CTX *ctx)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  IObject *pIVar5;
  int iVar6;
  int *unaff_EDI;
  undefined8 uVar7;
  string *this_00;
  string *psVar8;
  int iVar9;
  int iVar10;
  int local_15c [4];
  string local_14c [316];
  
  if (*(char *)(*(int *)(this + 8) + 0x14) == '\0') {
    unaff_EDI = *(int **)(this + 4);
    pIVar5 = (IObject *)(**(code **)(*unaff_EDI + 0x10))(unaff_EDI);
    AITemplateUnit::initFromObject(*(AITemplateUnit **)(this + 8),pIVar5);
  }
  iVar6 = 0;
  iVar1 = (**(code **)(**(int **)(this + 4) + 0x10))(*(int **)(this + 4));
  iVar1 = (**(code **)(**(int **)(iVar1 + 0x4c) + 0xc))(*(int **)(iVar1 + 0x4c));
  if (iVar1 == ref2::world::CID_BFSoldierTemplate) {
    piVar2 = (int *)(**(code **)(**(int **)(this + 4) + 0x10))(*(int **)(this + 4));
    iVar1 = *ref2::world::objectManager;
    uVar3 = (**(code **)(*piVar2 + 0x17c))(piVar2);
    iVar6 = (**(code **)(iVar1 + 0x20))(ref2::world::objectManager,uVar3);
    iVar1 = 0;
    if (iVar6 != 0) {
      uVar7 = (**(code **)(**(int **)(iVar6 + 0x4c) + 0x28))
                        (*(int **)(iVar6 + 0x4c),ref2::world::CID_SimpleObjectTemplate,unaff_EDI,
                         unaff_EDI);
      iVar9 = (int)((ulonglong)uVar7 >> 0x20);
      iVar1 = 0;
      if ((int)uVar7 != 0) {
        iVar10 = iVar9;
        iVar1 = (**(code **)(**(int **)(iVar6 + 0x4c) + 0x28))
                          (*(int **)(iVar6 + 0x4c),ref2::world::CID_SimpleObjectTemplate,iVar9,iVar9
                          );
        this_00 = (string *)local_15c;
        std::string::string(this_00,(string *)(iVar1 + 0x40));
        psVar8 = local_14c;
        piVar4 = (int *)KitTemplateManager::getTemplate(KitTemplateManager::m_instance,this_00);
        LOCK();
        piVar2 = (int *)(local_15c[0] + -4);
        iVar1 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar1 < 1) {
          iVar10 = iVar1;
          std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
          this_00 = psVar8;
          iVar9 = iVar1;
        }
        iVar6 = 0;
        if (piVar4 == (int *)0x0) {
          while( true ) {
            iVar1 = (**(code **)(*IAISettings::instance + 0x34))
                              (IAISettings::instance,this_00,iVar9,iVar10);
            if (iVar1 <= iVar6) break;
            *(undefined4 *)(*(int *)(this + 0x10) + iVar6 * 4) =
                 *(undefined4 *)(*(int *)(*(int *)(this + 8) + 0xc) + iVar6 * 4);
            iVar6 = iVar6 + 1;
          }
        }
        else {
          iVar6 = 0;
          while( true ) {
            iVar1 = (**(code **)(*IAISettings::instance + 0x34))(IAISettings::instance);
            if (iVar1 <= iVar6) break;
            *(undefined4 *)(*(int *)(this + 0x10) + iVar6 * 4) =
                 *(undefined4 *)(*piVar4 + iVar6 * 4);
            iVar6 = iVar6 + 1;
          }
        }
      }
    }
  }
  else {
    while( true ) {
      iVar1 = (**(code **)(*IAISettings::instance + 0x34))(IAISettings::instance);
      if (iVar1 <= iVar6) break;
      *(undefined4 *)(*(int *)(this + 0x10) + iVar6 * 4) =
           *(undefined4 *)(*(int *)(*(int *)(this + 8) + 0xc) + iVar6 * 4);
      iVar6 = iVar6 + 1;
    }
  }
  return iVar1;
}

