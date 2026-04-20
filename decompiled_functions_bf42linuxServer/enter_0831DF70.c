// Original: enter
// Cleaned: enter
// Address: 0x0831DF70


/* dice::ref2::world::PlayerControlObject::enter(dice::ref2::world::IPlayer*, bool) */

void __thiscall
dice::ref2::world::PlayerControlObject::enter
          (PlayerControlObject *this,IPlayer *param_1,bool param_2)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  BFSoldier *pBVar4;
  char cVar5;
  undefined4 uVar6;
  ICompositeObject *pIVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  undefined4 *puVar11;
  int extraout_ECX;
  int extraout_ECX_00;
  int *extraout_ECX_01;
  int *extraout_ECX_02;
  int *extraout_ECX_03;
  uint uVar12;
  allocator *extraout_ECX_04;
  allocator *extraout_ECX_05;
  allocator *paVar13;
  allocator *extraout_ECX_06;
  int extraout_ECX_07;
  int *piVar14;
  ushort uVar15;
  PlayerControlObject *pPVar16;
  undefined1 *puVar17;
  uint uVar18;
  Debug local_15c [16];
  ostream local_14c [224];
  int local_6c [4];
  allocator local_5c [16];
  int local_4c [4];
  allocator local_3c [16];
  float local_2c;
  float local_28;
  float local_24;
  
  if (param_1 == (IPlayer *)0x0) {
    return;
  }
  if ((this[0x110] != (PlayerControlObject)0x0) && (!param_2)) {
    return;
  }
  iVar2 = *(int *)(this + 0x4c);
  *(IPlayer **)(this + 0x124) = param_1;
  uVar6 = (**(code **)(*(int *)param_1 + 0x3c))(param_1);
  *(undefined4 *)(this + 0x128) = uVar6;
  fVar1 = *(float *)(iVar2 + 0x254);
  uVar15 = (ushort)(fVar1 < 0.0) << 8 | (ushort)NAN(fVar1) << 10 | (ushort)(fVar1 == 0.0) << 0xe;
  piVar8 = (int *)(uint)uVar15;
  iVar9 = iVar2;
  if ((char)(uVar15 >> 8) == '\0') {
    local_2c = 0.0;
    local_28 = 0.0;
    local_24 = 0.0;
    piVar8 = (int *)getRootParent((ICompositeObject *)this);
    piVar8 = (int *)(**(code **)(*piVar8 + 0x40))(piVar8);
    local_24 = *(float *)(iVar2 + 0x254);
    local_2c = (float)piVar8[8] * local_24;
    local_28 = (float)piVar8[9] * local_24;
    local_24 = local_24 * (float)piVar8[10];
    piVar10 = *(int **)(this + 0x60);
    if (piVar10 != (int *)0x0) {
      piVar8 = (int *)(**(code **)(*piVar10 + 0x40))(piVar10,&local_2c,piVar8,piVar8);
      iVar9 = extraout_ECX_07;
    }
  }
  piVar10 = (int *)0x0;
  if (this != (PlayerControlObject *)0x0) {
    uVar12 = CID_SeatObjectTemplate;
    uVar18 = CID_PlayerControlObjectTemplate;
    pIVar7 = (ICompositeObject *)
             (**(code **)(*(int *)this + 0x7c))
                       (this,CID_SeatObjectTemplate,CID_PlayerControlObjectTemplate,piVar8);
    piVar8 = (int *)internalFindFirstChildOfCID(pIVar7,uVar12,uVar18);
    iVar9 = extraout_ECX;
    piVar10 = piVar8;
  }
  piVar14 = (int *)0x0;
  if (piVar10 != (int *)0x0) {
    piVar8 = (int *)(**(code **)(*piVar10 + 8))(piVar10,IID_ISeatObject,0,0);
    iVar9 = extraout_ECX_00;
    piVar14 = piVar8;
  }
  if (piVar14 == (int *)0x0) {
    if (*(int *)(this + 0x128) != 0) {
      (**(code **)(*(int *)this + 0x80))(this,*(int *)(this + 0x128),iVar9,iVar9);
      piVar8 = *(int **)(this + 0x128);
      piVar10 = (int *)piVar8[0x13];
      paVar13 = extraout_ECX_04;
      if (piVar10 != (int *)0x0) {
        iVar9 = (**(code **)(*piVar10 + 0xc))(piVar10);
        paVar13 = extraout_ECX_05;
        if (iVar9 == CID_BFSoldierTemplate) {
          pBVar4 = *(BFSoldier **)(this + 0x128);
          std::string::string((string *)&local_2c,"",local_3c);
          std::string::string((string *)local_4c,"",local_5c);
          BFSoldier::setUseSeat(pBVar4,0,(string *)local_4c,&local_2c);
          LOCK();
          piVar8 = (int *)(local_4c[0] + -4);
          iVar9 = *piVar8;
          *piVar8 = *piVar8 + -1;
          UNLOCK();
          if (iVar9 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
          }
          paVar13 = (allocator *)((int)local_2c + -0xc);
          LOCK();
          piVar8 = (int *)((int)local_2c + -4);
          iVar9 = *piVar8;
          *piVar8 = *piVar8 + -1;
          UNLOCK();
          if (iVar9 < 1) {
            std::string::_Rep::_M_destroy(paVar13);
            paVar13 = extraout_ECX_06;
          }
        }
        piVar8 = *(int **)(this + 0x128);
      }
      (**(code **)(*piVar8 + 0x2c))(*(undefined4 *)(this + 0x128),1,0,paVar13);
    }
  }
  else {
    (**(code **)(*piVar14 + 0xc))(piVar14,param_1,piVar8,piVar8);
  }
  piVar8 = (int *)(**(code **)(**(int **)(this + 0x124) + 0x54))(*(int **)(this + 0x124));
  if ((char)piVar8 == '\0') {
    piVar10 = (int *)findChildOfLodSelectorCID
                               ((ICompositeObject *)this,CID_LodObjectTemplate,
                                CID_DistCompareLodSelector,CID_PlayerControlObjectTemplate);
    piVar8 = (int *)0x0;
    if (piVar10 != (int *)0x0) {
      piVar8 = (int *)(**(code **)(*piVar10 + 0xc))(piVar10);
      piVar8 = (int *)(**(code **)(*piVar8 + 0x10))(piVar8,0x3f800000);
    }
  }
  piVar10 = (int *)0x0;
  if (this != (PlayerControlObject *)0x0) {
    uVar12 = CID_SonarObjectTemplate;
    uVar18 = CID_PlayerControlObjectTemplate;
    pIVar7 = (ICompositeObject *)
             (**(code **)(*(int *)this + 0x7c))
                       (this,CID_SonarObjectTemplate,CID_PlayerControlObjectTemplate,piVar8);
    piVar8 = (int *)internalFindFirstChildOfCID(pIVar7,uVar12,uVar18);
    piVar10 = piVar8;
  }
  if (piVar10 != (int *)0x0) {
    (**(code **)(*piVar10 + 0x2c))(piVar10,0x1000,0,piVar8);
  }
  piVar8 = (int *)**(int **)(this + 0x124);
  uVar6 = (**(code **)(*(int *)this + 0x104))(this);
  pPVar16 = this;
  cVar5 = (*(code *)piVar8[0x10])(*(undefined4 *)(this + 0x124),this,uVar6);
  if (cVar5 == '\0') {
    *(undefined4 *)(this + 0x124) = 0;
    return;
  }
  this[0x110] = (PlayerControlObject)0x1;
  if (*(world **)(this + 0x128) != (world *)0x0) {
    disablePhysicsOnSoldier(*(world **)(this + 0x128),(IPlayerObject *)pPVar16);
  }
  iVar9 = getRootParent((ICompositeObject *)this);
  piVar10 = *(int **)(iVar9 + 0x58);
  if (piVar10 != (int *)0x0) {
    (**(code **)(*piVar10 + 0x24))(piVar10,*(undefined4 *)(param_1 + 0x7c),iVar9,iVar9);
    piVar8 = *(int **)(this + 0x60);
    if ((piVar8 != (int *)0x0) && (cVar5 = (**(code **)(*piVar8 + 0xcc))(piVar8), cVar5 != '\0')) {
      (**(code **)(*piVar8 + 0xd4))(piVar8);
    }
  }
  piVar10 = *(int **)(*(int *)(this + 0x128) + 0x58);
  if (piVar10 != (int *)0x0) {
    (**(code **)(*piVar10 + 0x34))(piVar10);
  }
  piVar10 = (int *)getRootParent((ICompositeObject *)this);
  if (piVar10 == (int *)0x0) {
    std::string::string((string *)local_6c,"",local_5c);
    paVar13 = local_3c;
    puVar17 = &DAT_08663f96;
    std::string::string((string *)local_4c,"",paVar13);
  }
  else {
    piVar8 = (int *)(**(code **)(*piVar10 + 8))(piVar10,IID_ICompositeObject,piVar8,piVar8);
    piVar10 = extraout_ECX_01;
    while (piVar14 = piVar8, piVar14 != (int *)0x0) {
      piVar8 = (int *)(**(code **)(*piVar14 + 8))(piVar14,IID_IPlayerControlObject,piVar14,piVar14);
      piVar10 = extraout_ECX_02;
      if (piVar8 != (int *)0x0) goto LAB_0831e19d;
      piVar3 = (int *)piVar14[0x14];
      piVar8 = (int *)0x0;
      if (piVar3 != (int *)0x0) {
        piVar8 = (int *)(**(code **)(*piVar3 + 8))(piVar3,IID_ICompositeObject,piVar14,piVar14);
        piVar10 = extraout_ECX_03;
      }
    }
    piVar8 = (int *)0x0;
LAB_0831e19d:
    if (piVar8 != (int *)0x0) {
      iVar9 = bf::getBFPlayer(*(IPlayer **)(this + 0x124));
      (**(code **)(*piVar8 + 0x6c))(piVar8,*(undefined4 *)(iVar9 + 0x7c));
      goto LAB_0831e1c3;
    }
    std::string::string((string *)local_6c,"",local_5c);
    paVar13 = local_3c;
    puVar17 = &DAT_08663f96;
    std::string::string((string *)local_4c,"",paVar13);
  }
  Debug::Debug(local_15c,4,local_4c,0,local_6c,puVar17,paVar13,piVar10);
  std::operator<<(local_14c,"TBM: rootObject is not a pco!!!");
  Debug::~Debug(local_15c);
  LOCK();
  piVar8 = (int *)(local_4c[0] + -4);
  iVar9 = *piVar8;
  *piVar8 = *piVar8 + -1;
  UNLOCK();
  if (iVar9 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
  }
  LOCK();
  piVar8 = (int *)(local_6c[0] + -4);
  iVar9 = *piVar8;
  *piVar8 = *piVar8 + -1;
  UNLOCK();
  if (iVar9 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
LAB_0831e1c3:
  if (*(char *)(iVar2 + 0x240) != '\0') {
    for (uVar12 = 0; uVar12 < (uint)(*(int *)(this + 0x164) - *(int *)(this + 0x160) >> 2);
        uVar12 = uVar12 + 1) {
      *(undefined1 *)(*(int *)(*(int *)(this + 0x160) + uVar12 * 4) + 0x13c) = 0;
    }
  }
  puVar11 = *(undefined4 **)(this + 0x154);
  if (puVar11 != *(undefined4 **)(this + 0x158)) {
    do {
      FireArms::setFakeFire((FireArms *)*puVar11,false);
      puVar11 = puVar11 + 1;
    } while (puVar11 != *(undefined4 **)(this + 0x158));
  }
  return;
}

