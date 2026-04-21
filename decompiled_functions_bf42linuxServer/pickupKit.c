// Original: pickupKit
// Cleaned: pickupKit
// Address: 0x08280400


/* dice::ref2::world::BFSoldier::pickupKit(dice::ref2::world::IPlayerObject*) */

undefined4 __thiscall
dice::ref2::world::BFSoldier::pickupKit(BFSoldier *this,IPlayerObject *param_1)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  ostream *poVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  BFSoldier *extraout_EDX;
  BFSoldier *pBVar10;
  int *piVar11;
  undefined1 *puVar12;
  int *unaff_ESI;
  undefined8 uVar14;
  BFSoldier *local_17c [4];
  undefined1 auStack_16c [8];
  int *local_164;
  undefined4 *local_160;
  int local_15c [4];
  int local_14c [4];
  int local_13c [4];
  undefined1 local_12c [16];
  int local_11c [4];
  undefined1 local_10c [16];
  undefined1 local_fc [236];
  BFSoldier **ppBVar13;
  
  puVar12 = auStack_16c;
  if (param_1 == (IPlayerObject *)0x0) {
    return 0;
  }
  if (*(int *)(this + 0x408) == -1) goto LAB_08280434;
  ppBVar13 = local_17c;
  local_17c[0] = this;
  (**(code **)(*(int *)this + 0x178))();
LAB_08280431:
  do {
    puVar12 = (undefined1 *)((int)ppBVar13 + 0x10);
LAB_08280434:
    do {
      while( true ) {
        iVar5 = *(int *)param_1;
        *(IPlayerObject **)(puVar12 + -0x10) = param_1;
        pcVar2 = *(code **)(iVar5 + 0x7c);
        *(undefined4 *)(puVar12 + -0x14) = 0x828043d;
        iVar5 = (*pcVar2)();
        if (iVar5 == 0) {
          iVar5 = *bf::game;
          *(int **)(puVar12 + -0x10) = bf::game;
          pcVar2 = *(code **)(iVar5 + 0x94);
          *(undefined4 *)(puVar12 + -0x14) = 0x82806c8;
          piVar6 = (int *)(*pcVar2)();
          local_164 = local_15c;
          local_15c[0] = *(int *)(*piVar6 + 8);
          local_14c[0] = *piVar6;
          if (*(int *)(*piVar6 + 8) == *piVar6) goto LAB_082806fc;
          goto LAB_08280870;
        }
        iVar5 = *(int *)param_1;
        piVar11 = (int *)0x0;
        *(IPlayerObject **)(puVar12 + -0x10) = param_1;
        pcVar2 = *(code **)(iVar5 + 0x7c);
        *(undefined4 *)(puVar12 + -0x14) = 0x8280453;
        piVar6 = (int *)(*pcVar2)();
        uVar9 = extraout_ECX;
        if (piVar6 != (int *)0x0) {
          *(int **)(puVar12 + -4) = unaff_ESI;
          *(int **)(puVar12 + -8) = unaff_ESI;
          iVar5 = *piVar6;
          *(undefined4 *)(puVar12 + -0xc) = IID_IPlayerObject;
          *(int **)(puVar12 + -0x10) = piVar6;
          pcVar2 = *(code **)(iVar5 + 8);
          *(undefined4 *)(puVar12 + -0x14) = 0x828046b;
          piVar11 = (int *)(*pcVar2)();
          uVar9 = extraout_ECX_00;
        }
        iVar5 = 0;
        if (piVar11 != (int *)0x0) {
          *(undefined4 *)(puVar12 + -4) = uVar9;
          *(undefined4 *)(puVar12 + -8) = uVar9;
          iVar5 = *piVar11;
          *(undefined4 *)(puVar12 + -0xc) = IID_IItemObject;
          *(int **)(puVar12 + -0x10) = piVar11;
          pcVar2 = *(code **)(iVar5 + 8);
          *(undefined4 *)(puVar12 + -0x14) = 0x8280485;
          iVar5 = (*pcVar2)();
        }
        if (iVar5 != 0) {
          *(int *)(puVar12 + -4) = iVar5;
          *(int *)(puVar12 + -8) = iVar5;
          iVar5 = *(int *)param_1;
          *(int **)(puVar12 + -0xc) = piVar11;
          *(IPlayerObject **)(puVar12 + -0x10) = param_1;
          pcVar2 = *(code **)(iVar5 + 0x84);
          *(undefined4 *)(puVar12 + -0x14) = 0x82806a0;
          (*pcVar2)();
          iVar5 = *(int *)this;
          *(undefined4 *)(puVar12 + -8) = 0xffffffff;
          *(int **)(puVar12 + -0xc) = piVar11;
          ppBVar13 = (BFSoldier **)(puVar12 + -0x10);
          *(BFSoldier **)(puVar12 + -0x10) = this;
          pcVar2 = *(code **)(iVar5 + 0xe4);
          *(undefined4 *)(puVar12 + -0x14) = 0x82806b2;
          (*pcVar2)();
          goto LAB_08280431;
        }
        iVar5 = *(int *)piVar11[0x13];
        *(int **)(puVar12 + -0x10) = (int *)piVar11[0x13];
        pcVar2 = *(code **)(iVar5 + 0xc);
        *(undefined4 *)(puVar12 + -0x14) = 0x828049c;
        iVar5 = (*pcVar2)();
        if (iVar5 != CID_KitPartTemplate) break;
LAB_08280584:
        *(int *)(puVar12 + -4) = iVar5;
        *(int *)(puVar12 + -8) = iVar5;
        iVar5 = *(int *)param_1;
        *(int **)(puVar12 + -0xc) = piVar11;
        *(IPlayerObject **)(puVar12 + -0x10) = param_1;
        pcVar2 = *(code **)(iVar5 + 0x84);
        *(undefined4 *)(puVar12 + -0x14) = 0x8280590;
        (*pcVar2)();
        unaff_ESI = *(int **)(puVar12 + -0xc);
        iVar5 = *(int *)this;
        *(int **)(puVar12 + -0xc) = piVar11;
        *(BFSoldier **)(puVar12 + -0x10) = this;
        pcVar2 = *(code **)(iVar5 + 0x164);
        *(undefined4 *)(puVar12 + -0x14) = 0x828059f;
        cVar4 = (*pcVar2)();
        if (cVar4 == '\0') {
          iVar5 = *(int *)piVar11[0x13];
          *(int **)(puVar12 + -0x10) = (int *)piVar11[0x13];
          pcVar2 = *(code **)(iVar5 + 0x14);
          *(undefined4 *)(puVar12 + -0x14) = 0x82805bc;
          unaff_ESI = (int *)(*pcVar2)();
          *(undefined1 **)(puVar12 + -8) = local_12c;
          *(undefined1 **)(puVar12 + -0xc) = &DAT_08663f96;
          *(int **)(puVar12 + -0x10) = local_11c;
          *(undefined4 *)(puVar12 + -0x14) = 0x82805d9;
          std::string::string(*(string **)(puVar12 + -0x10),*(char **)(puVar12 + -0xc),
                              *(allocator **)(puVar12 + -8));
          *(int **)(puVar12 + -8) = local_14c;
          *(undefined1 **)(puVar12 + -0xc) = &DAT_08663f96;
          *(int **)(puVar12 + -0x10) = local_13c;
          *(undefined4 *)(puVar12 + -0x14) = 0x82805ee;
          std::string::string(*(string **)(puVar12 + -0x10),*(char **)(puVar12 + -0xc),
                              *(allocator **)(puVar12 + -8));
          *(int **)(puVar12 + -0x10) = local_11c;
          *(undefined4 *)(puVar12 + -0x14) = 0;
          *(int **)(puVar12 + -0x18) = local_13c;
          *(undefined4 *)(puVar12 + -0x1c) = 4;
          *(undefined1 **)(puVar12 + -0x20) = local_10c;
          *(undefined4 *)(puVar12 + -0x24) = 0x8280608;
          Debug::Debug();
          *(char **)(puVar12 + -0xc) = "Unable to add kitPart <";
          *(undefined1 **)(puVar12 + -0x10) = local_fc;
          *(undefined4 *)(puVar12 + -0x14) = 0x828061c;
          poVar7 = std::operator<<(*(ostream **)(puVar12 + -0x10),*(char **)(puVar12 + -0xc));
          *(int **)(puVar12 + -0xc) = unaff_ESI;
          *(ostream **)(puVar12 + -0x10) = poVar7;
          *(undefined4 *)(puVar12 + -0x14) = 0x8280628;
          poVar7 = std::operator<<(*(ostream **)(puVar12 + -0x10),*(string **)(puVar12 + -0xc));
          *(char **)(puVar12 + -0xc) = "> to Soldier!";
          *(ostream **)(puVar12 + -0x10) = poVar7;
          *(undefined4 *)(puVar12 + -0x14) = 0x8280635;
          std::operator<<(*(ostream **)(puVar12 + -0x10),*(char **)(puVar12 + -0xc));
          *(undefined1 **)(puVar12 + -0x10) = local_10c;
          *(undefined4 *)(puVar12 + -0x14) = 0x8280643;
          Debug::~Debug(*(Debug **)(puVar12 + -0x10));
          iVar3 = local_13c[0];
          iVar5 = local_13c[0] + -0xc;
          LOCK();
          piVar6 = (int *)(local_13c[0] + -4);
          iVar1 = *piVar6;
          *piVar6 = *piVar6 + -1;
          UNLOCK();
          if (iVar1 < 1) {
            *(int *)(puVar12 + -4) = local_13c[0];
            *(int *)(puVar12 + -8) = iVar3;
            *(int **)(puVar12 + -0xc) = local_15c;
            *(int *)(puVar12 + -0x10) = iVar5;
            *(undefined4 *)(puVar12 + -0x14) = 0x828068f;
            std::string::_Rep::_M_destroy(*(allocator **)(puVar12 + -0x10));
          }
          iVar1 = local_11c[0];
          LOCK();
          piVar6 = (int *)(local_11c[0] + -4);
          iVar5 = *piVar6;
          *piVar6 = *piVar6 + -1;
          UNLOCK();
          if (iVar5 < 1) {
            *(int *)(puVar12 + -4) = iVar5;
            *(int *)(puVar12 + -8) = iVar5;
            *(int **)(puVar12 + -0xc) = local_15c;
            goto LAB_0828056b;
          }
        }
      }
      iVar5 = *(int *)piVar11[0x13];
      *(int **)(puVar12 + -0x10) = (int *)piVar11[0x13];
      pcVar2 = *(code **)(iVar5 + 0xc);
      *(undefined4 *)(puVar12 + -0x14) = 0x82804b7;
      iVar5 = (*pcVar2)();
      if (iVar5 == CID_ActiveKitPartTemplate) goto LAB_08280584;
      *(int *)(puVar12 + -4) = iVar5;
      *(int **)(puVar12 + -8) = local_14c;
      *(undefined1 **)(puVar12 + -0xc) = &DAT_08663f96;
      unaff_ESI = local_11c;
      *(int **)(puVar12 + -0x10) = local_15c;
      *(undefined4 *)(puVar12 + -0x14) = 0x82804eb;
      std::string::string(*(string **)(puVar12 + -0x10),*(char **)(puVar12 + -0xc),
                          *(allocator **)(puVar12 + -8));
      *(undefined1 **)(puVar12 + -8) = local_12c;
      *(undefined1 **)(puVar12 + -0xc) = &DAT_08663f96;
      *(int **)(puVar12 + -0x10) = local_13c;
      *(undefined4 *)(puVar12 + -0x14) = 0x8280500;
      std::string::string(*(string **)(puVar12 + -0x10),*(char **)(puVar12 + -0xc),
                          *(allocator **)(puVar12 + -8));
      *(int **)(puVar12 + -0x10) = local_15c;
      *(undefined4 *)(puVar12 + -0x14) = 0;
      *(int **)(puVar12 + -0x18) = local_13c;
      *(undefined4 *)(puVar12 + -0x1c) = 4;
      *(undefined1 **)(puVar12 + -0x20) = local_10c;
      *(undefined4 *)(puVar12 + -0x24) = 0x828051a;
      Debug::Debug();
      *(char **)(puVar12 + -0xc) = "Unknown part in kit!";
      *(undefined1 **)(puVar12 + -0x10) = local_fc;
      *(undefined4 *)(puVar12 + -0x14) = 0x828052e;
      std::operator<<(*(ostream **)(puVar12 + -0x10),*(char **)(puVar12 + -0xc));
      *(undefined1 **)(puVar12 + -0x10) = local_10c;
      *(undefined4 *)(puVar12 + -0x14) = 0x8280539;
      Debug::~Debug(*(Debug **)(puVar12 + -0x10));
      iVar3 = local_13c[0];
      iVar5 = local_13c[0] + -0xc;
      LOCK();
      piVar6 = (int *)(local_13c[0] + -4);
      iVar1 = *piVar6;
      *piVar6 = *piVar6 + -1;
      UNLOCK();
      if (iVar1 < 1) {
        *(int *)(puVar12 + -4) = local_13c[0];
        *(int *)(puVar12 + -8) = iVar3;
        *(int **)(puVar12 + -0xc) = unaff_ESI;
        *(int *)(puVar12 + -0x10) = iVar5;
        *(undefined4 *)(puVar12 + -0x14) = 0x828057f;
        std::string::_Rep::_M_destroy(*(allocator **)(puVar12 + -0x10));
      }
      iVar1 = local_15c[0];
      LOCK();
      piVar6 = (int *)(local_15c[0] + -4);
      iVar5 = *piVar6;
      *piVar6 = *piVar6 + -1;
      UNLOCK();
    } while (0 < iVar5);
    *(int *)(puVar12 + -4) = iVar5;
    *(int *)(puVar12 + -8) = iVar5;
    *(int **)(puVar12 + -0xc) = unaff_ESI;
LAB_0828056b:
    ppBVar13 = (BFSoldier **)(puVar12 + -0x10);
    *(int *)(puVar12 + -0x10) = iVar1 + -0xc;
    *(undefined4 *)(puVar12 + -0x14) = 0x8280571;
    std::string::_Rep::_M_destroy(*(allocator **)(puVar12 + -0x10));
  } while( true );
  while( true ) {
    *(int **)(puVar12 + -0x10) = local_164;
    *(undefined4 *)(puVar12 + -0x14) = 0x82808bf;
    std::_Rb_tree_base_iterator::_M_increment(*(_Rb_tree_base_iterator **)(puVar12 + -0x10));
    local_14c[0] = *piVar6;
    if (local_15c[0] == *piVar6) break;
LAB_08280870:
    *(undefined1 *)(*(int *)(local_15c[0] + 0x14) + *(int *)(*(int *)(local_15c[0] + 0x14) + -0xc))
         = std::string::_Rep::_S_terminal;
    uVar9 = *(undefined4 *)(local_15c[0] + 0x14);
    iVar5 = **(int **)(param_1 + 0x4c);
    *(int **)(puVar12 + -0x10) = *(int **)(param_1 + 0x4c);
    pcVar2 = *(code **)(iVar5 + 0x14);
    *(undefined4 *)(puVar12 + -0x14) = 0x828088f;
    piVar11 = (int *)(*pcVar2)();
    *(undefined1 *)(*piVar11 + *(int *)(*piVar11 + -0xc)) = std::string::_Rep::_S_terminal;
    *(undefined4 *)(puVar12 + -0xc) = uVar9;
    *(int *)(puVar12 + -0x10) = *piVar11;
    *(undefined4 *)(puVar12 + -0x14) = 0x82808a9;
    iVar5 = strcasecmp(*(char **)(puVar12 + -0x10),*(char **)(puVar12 + -0xc));
    if (iVar5 == 0) {
      *(uint *)(this + 0x240) = (uint)*(byte *)(local_15c[0] + 0x10);
      break;
    }
  }
LAB_082806fc:
  *(undefined4 *)(this + 0x408) = *(undefined4 *)(param_1 + 0x48);
  if (*(int *)(this + 1000) != 0) {
    *(int **)(puVar12 + -4) = piVar6;
    *(int **)(puVar12 + -8) = piVar6;
    iVar5 = *(int *)param_1;
    *(undefined4 *)(puVar12 + -0xc) = IID_IItemObject;
    *(IPlayerObject **)(puVar12 + -0x10) = param_1;
    pcVar2 = *(code **)(iVar5 + 8);
    *(undefined4 *)(puVar12 + -0x14) = 0x828084c;
    piVar6 = (int *)(*pcVar2)();
    iVar5 = *piVar6;
    iVar1 = **(int **)(this + 1000);
    *(int **)(puVar12 + -0x10) = *(int **)(this + 1000);
    pcVar2 = *(code **)(iVar1 + 0x48);
    *(undefined4 *)(puVar12 + -0x14) = 0x8280861;
    uVar9 = (*pcVar2)();
    *(undefined4 *)(puVar12 + -0xc) = uVar9;
    *(int **)(puVar12 + -0x10) = piVar6;
    pcVar2 = *(code **)(iVar5 + 0x14);
    *(undefined4 *)(puVar12 + -0x14) = 0x8280868;
    (*pcVar2)();
  }
  *(BFSoldier **)(puVar12 + -0x10) = this;
  *(undefined4 *)(puVar12 + -0x14) = 0x8280722;
  iVar5 = getRootParent(*(ICompositeObject **)(puVar12 + -0x10));
  piVar6 = *(int **)(iVar5 + 0x58);
  if (piVar6 != (int *)0x0) {
    iVar5 = *piVar6;
    *(int **)(puVar12 + -0x10) = piVar6;
    pcVar2 = *(code **)(iVar5 + 0x30);
    *(undefined4 *)(puVar12 + -0x14) = 0x8280735;
    (*pcVar2)();
    *(undefined4 *)(puVar12 + -0xc) = *(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x17c);
    *(undefined4 *)(puVar12 + -0x10) = bf::ai::KitTemplateManager::m_instance;
    *(undefined4 *)(puVar12 + -0x14) = 0x828074d;
    uVar14 = bf::ai::KitTemplateManager::getTemplate();
    uVar9 = (undefined4)((ulonglong)uVar14 >> 0x20);
    iVar5 = (int)uVar14;
    if (*(char *)(iVar5 + 0xc) == '\0') {
      *(undefined4 *)(puVar12 + -4) = uVar9;
      *(undefined4 *)(puVar12 + -8) = uVar9;
      *(int **)(puVar12 + -0xc) = piVar6;
      *(int *)(puVar12 + -0x10) = iVar5;
      *(undefined4 *)(puVar12 + -0x14) = 0x8280835;
      iVar5 = bf::ai::KitTemplate::initFromObject
                        (*(KitTemplate **)(puVar12 + -0x10),*(IAIObject **)(puVar12 + -0xc));
    }
  }
  *(int *)(puVar12 + -4) = iVar5;
  *(int *)(puVar12 + -8) = iVar5;
  iVar5 = *(int *)this;
  *(undefined4 *)(puVar12 + -0xc) = 2;
  *(BFSoldier **)(puVar12 + -0x10) = this;
  pcVar2 = *(code **)(iVar5 + 0x100);
  *(undefined4 *)(puVar12 + -0x14) = 0x828076a;
  (*pcVar2)();
  *(BFSoldier **)(puVar12 + -0x10) = this;
  *(undefined4 *)(puVar12 + -0x14) = 0x8280774;
  selectBestLoadedWeapon(*(BFSoldier **)(puVar12 + -0x10));
  uVar9 = *(undefined4 *)(puVar12 + -0x10);
  *(BFSoldier **)(puVar12 + -0x10) = this;
  *(undefined4 *)(puVar12 + -0x14) = 0x828077e;
  setDefaultAnimationStates(*(BFSoldier **)(puVar12 + -0x10));
  iVar5 = *(int *)this;
  *(undefined4 *)(puVar12 + -0xc) = 3;
  *(BFSoldier **)(puVar12 + -0x10) = this;
  pcVar2 = *(code **)(iVar5 + 0x100);
  *(undefined4 *)(puVar12 + -0x14) = 0x828078e;
  (*pcVar2)();
  local_14c[0] = 0;
  local_14c[1] = 0;
  local_14c[2] = 0;
  iVar5 = *(int *)param_1;
  *(int **)(puVar12 + -0xc) = local_14c;
  *(IPlayerObject **)(puVar12 + -0x10) = param_1;
  pcVar2 = *(code **)(iVar5 + 0x3c);
  *(undefined4 *)(puVar12 + -0x14) = 0x82807b4;
  (*pcVar2)();
  piVar6 = (int *)0x0;
  if (param_1 != (IPlayerObject *)0x0) {
    *(undefined4 *)(puVar12 + -4) = uVar9;
    *(undefined4 *)(puVar12 + -8) = uVar9;
    iVar5 = *(int *)param_1;
    *(undefined4 *)(puVar12 + -0xc) = IID_IItemObject;
    *(IPlayerObject **)(puVar12 + -0x10) = param_1;
    pcVar2 = *(code **)(iVar5 + 8);
    *(undefined4 *)(puVar12 + -0x14) = 0x82807cc;
    piVar6 = (int *)(*pcVar2)();
  }
  iVar5 = *piVar6;
  *(int **)(puVar12 + -0x10) = piVar6;
  pcVar2 = *(code **)(iVar5 + 0x28);
  *(undefined4 *)(puVar12 + -0x14) = 0x82807da;
  (*pcVar2)();
  puVar8 = *(undefined4 **)(this + 0x110);
  local_160 = puVar8;
  pBVar10 = extraout_EDX;
  if (puVar8 != *(undefined4 **)(this + 0x114)) {
    do {
      local_160 = puVar8;
      *(BFSoldier **)(puVar12 + -4) = pBVar10;
      *(BFSoldier **)(puVar12 + -8) = pBVar10;
      *(undefined4 *)(puVar12 + -0xc) = 0;
      *(undefined4 *)(puVar12 + -0x10) = *puVar8;
      *(undefined4 *)(puVar12 + -0x14) = 0x828080d;
      FireArms::setFakeFire(*(FireArms **)(puVar12 + -0x10),(bool)puVar12[-0xc]);
      puVar8 = local_160 + 1;
      local_160 = puVar8;
      pBVar10 = this;
    } while (puVar8 != *(undefined4 **)(this + 0x114));
  }
  return 1;
}

