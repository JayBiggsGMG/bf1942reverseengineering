// Original: exit
// Cleaned: exit
// Address: 0x0831ED70


/* dice::ref2::world::PlayerControlObject::exit(bool) */

void __thiscall dice::ref2::world::PlayerControlObject::exit(PlayerControlObject *this,int __status)

{
  int iVar1;
  BFSoldier *this_00;
  BaseMatrix4 *pBVar2;
  undefined4 uVar3;
  BaseMatrix4 *pBVar4;
  char cVar5;
  ICompositeObject *pIVar6;
  int *piVar7;
  undefined4 *puVar8;
  int iVar9;
  IObject *pIVar10;
  BaseMatrix4<float> *pBVar11;
  undefined4 uVar12;
  BaseMatrix4<float> *this_01;
  int *piVar13;
  undefined4 in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int iVar14;
  BaseMatrix4 *extraout_ECX_01;
  uint uVar15;
  BaseMatrix4 *extraout_ECX_02;
  BaseMatrix4 *extraout_ECX_03;
  BaseMatrix4 *extraout_ECX_04;
  undefined4 extraout_ECX_05;
  int *piVar16;
  int *piVar17;
  BaseMatrix4 *pBVar18;
  BaseMatrix4 *pBVar19;
  uint uVar20;
  BaseMatrix4 *pBVar21;
  BaseMatrix4 *pBVar22;
  BaseMatrix4 *pBVar23;
  BaseMatrix4<float> local_dc [52];
  undefined4 local_a8;
  BaseMatrix4 local_9c [48];
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  BaseMatrix4 local_5c [76];
  
  piVar7 = (int *)(__status & 0xff);
  iVar1 = *(int *)(this + 0x4c);
  pBVar18 = *(BaseMatrix4 **)(this + 0x124);
  if ((pBVar18 != (BaseMatrix4 *)0x0) && (piVar16 = *(int **)(this + 0x128), piVar16 != (int *)0x0))
  {
    piVar7 = (int *)(**(code **)(*piVar16 + 8))(piVar16,IID_ICompositeObject);
    while (pBVar19 = IID_IPlayerControlObject, piVar16 = piVar7, IID_IPlayerControlObject = pBVar19,
          piVar16 != (int *)0x0) {
      piVar7 = (int *)(**(code **)(*piVar16 + 8))(piVar16,pBVar19,piVar16,piVar16);
      pBVar18 = pBVar19;
      if (piVar7 != (int *)0x0) goto LAB_0831f409;
      piVar17 = (int *)piVar16[0x14];
      piVar7 = (int *)0x0;
      if (piVar17 != (int *)0x0) {
        piVar7 = (int *)(**(code **)(*piVar17 + 8))(piVar17,IID_ICompositeObject,piVar16,piVar16);
      }
    }
    piVar7 = (int *)0x0;
LAB_0831f409:
    uVar12 = (**(code **)(*piVar7 + 0x2c))(piVar7);
    piVar7 = (int *)(**(code **)(**(int **)(this + 0x124) + 0x40))
                              (*(undefined4 *)(this + 0x124),*(undefined4 *)(this + 0x128),uVar12);
    in_ECX = extraout_ECX_05;
  }
  piVar16 = (int *)0x0;
  if (this != (PlayerControlObject *)0x0) {
    uVar15 = CID_SeatObjectTemplate;
    uVar20 = CID_PlayerControlObjectTemplate;
    pIVar6 = (ICompositeObject *)
             (**(code **)(*(int *)this + 0x7c))
                       (this,CID_SeatObjectTemplate,CID_PlayerControlObjectTemplate,piVar7);
    piVar7 = (int *)internalFindFirstChildOfCID(pIVar6,uVar15,uVar20);
    in_ECX = extraout_ECX;
    piVar16 = piVar7;
  }
  piVar17 = (int *)0x0;
  if (piVar16 != (int *)0x0) {
    piVar7 = (int *)(**(code **)(*piVar16 + 8))(piVar16,IID_ISeatObject,pBVar18,pBVar18);
    in_ECX = extraout_ECX_00;
    piVar17 = piVar7;
  }
  if (piVar17 == (int *)0x0) {
    if (*(int *)(this + 0x128) != 0) {
      (**(code **)(*(int *)this + 0x84))(this,*(int *)(this + 0x128),in_ECX,in_ECX);
      piVar7 = (int *)(**(code **)(**(int **)(this + 0x128) + 0x2c))
                                (*(undefined4 *)(this + 0x128),0,1);
    }
  }
  else {
    piVar7 = (int *)(**(code **)(*piVar17 + 0x10))(piVar17);
  }
  piVar16 = *(int **)(this + 0x124);
  if ((piVar16 != (int *)0x0) &&
     (piVar7 = (int *)(**(code **)(*piVar16 + 0x54))(piVar16), piVar16 = CID_LodObjectTemplate,
     (char)piVar7 == '\0')) {
    piVar13 = (int *)findChildOfLodSelectorCID
                               ((ICompositeObject *)this,(uint)CID_LodObjectTemplate,
                                CID_DistCompareLodSelector,CID_PlayerControlObjectTemplate);
    piVar7 = (int *)0x0;
    piVar17 = piVar16;
    if (piVar13 != (int *)0x0) {
      piVar7 = (int *)(**(code **)(*piVar13 + 0xc))(piVar13);
      piVar7 = (int *)(**(code **)(*piVar7 + 0x10))(piVar7,0);
    }
  }
  piVar16 = (int *)0x0;
  if (this != (PlayerControlObject *)0x0) {
    uVar15 = CID_SonarObjectTemplate;
    uVar20 = CID_PlayerControlObjectTemplate;
    pIVar6 = (ICompositeObject *)
             (**(code **)(*(int *)this + 0x7c))
                       (this,CID_SonarObjectTemplate,CID_PlayerControlObjectTemplate,piVar7);
    piVar16 = (int *)internalFindFirstChildOfCID(pIVar6,uVar15,uVar20);
  }
  if (piVar16 != (int *)0x0) {
    (**(code **)(*piVar16 + 0x2c))(piVar16,0,0x1000,piVar17);
  }
  puVar8 = (undefined4 *)(**(code **)(*(int *)this + 0x40))(this);
  pBVar18 = local_5c;
  for (iVar14 = 0x10; iVar14 != 0; iVar14 = iVar14 + -1) {
    *(undefined4 *)pBVar18 = *puVar8;
    puVar8 = puVar8 + 1;
    pBVar18 = pBVar18 + 4;
  }
  pBVar19 = local_9c;
  setRotation<float>(pBVar19,(BaseVector3 *)(iVar1 + 0x164));
  if ((*(char *)(iVar1 + 0x192) == '\0') || (this[0x198] == (PlayerControlObject)0x0)) {
    local_6c = *(undefined4 *)(iVar1 + 0x158);
    local_68 = *(undefined4 *)(iVar1 + 0x15c);
    local_64 = *(undefined4 *)(iVar1 + 0x160);
  }
  else {
    local_6c = *(undefined4 *)(this + 0x18c);
    local_68 = *(undefined4 *)(this + 400);
    local_64 = *(undefined4 *)(this + 0x194);
  }
  this[0x198] = (PlayerControlObject)0x0;
  pBVar21 = local_5c;
  this_01 = local_dc;
  pBVar23 = pBVar18;
  BaseMatrix4<float>::mult(this_01,pBVar19,pBVar21);
  if (*(int **)(this + 0x128) != (int *)0x0) {
    pBVar19 = (BaseMatrix4 *)this_01;
    pBVar21 = extraout_ECX_01;
    pBVar23 = extraout_ECX_01;
    (**(code **)(**(int **)(this + 0x128) + 0x44))
              (*(undefined4 *)(this + 0x128),this_01,extraout_ECX_01,extraout_ECX_01);
    reenablePhysicsOnSoldier(*(world **)(this + 0x128),(IPlayerObject *)pBVar19);
    iVar14 = getRootParent(*(ICompositeObject **)(this + 0x128));
    piVar7 = *(int **)(iVar14 + 0x58);
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 0x38))(piVar7);
    }
  }
  piVar16 = (int *)getRootParent((ICompositeObject *)this);
  piVar7 = *(int **)(this + 0x124);
  if (piVar7 != (int *)0x0) {
    if (piVar16 != (int *)0x0) {
      pBVar19 = IID_ICompositeObject;
      pBVar22 = pBVar18;
      pBVar23 = pBVar18;
      this_01 = (BaseMatrix4<float> *)
                (**(code **)(*piVar16 + 8))(piVar16,IID_ICompositeObject,pBVar18,pBVar18);
      pBVar4 = extraout_ECX_02;
      while (pBVar21 = pBVar4, this_01 != (BaseMatrix4<float> *)0x0) {
        pBVar19 = IID_IPlayerControlObject;
        pBVar23 = pBVar21;
        piVar7 = (int *)(**(code **)(*(int *)this_01 + 8))
                                  (this_01,IID_IPlayerControlObject,pBVar21,pBVar21);
        pBVar2 = IID_ICompositeObject;
        if (piVar7 != (int *)0x0) goto LAB_0831f299;
        piVar7 = *(int **)(this_01 + 0x50);
        this_01 = (BaseMatrix4<float> *)0x0;
        pBVar4 = extraout_ECX_03;
        pBVar22 = pBVar21;
        if (piVar7 != (int *)0x0) {
          pBVar23 = (BaseMatrix4 *)0x0;
          pBVar22 = (BaseMatrix4 *)0x0;
          pBVar19 = IID_ICompositeObject;
          this_01 = (BaseMatrix4<float> *)
                    (**(code **)(*piVar7 + 8))(piVar7,IID_ICompositeObject,0,0);
          pBVar4 = extraout_ECX_04;
          pBVar18 = pBVar2;
        }
      }
      piVar7 = (int *)0x0;
      pBVar21 = pBVar22;
LAB_0831f299:
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 0x70))(piVar7);
      }
      piVar7 = *(int **)(this + 0x124);
    }
    if (piVar7 != (int *)0x0) {
      uVar12 = (**(code **)(*piVar7 + 0x48))(piVar7,pBVar19,pBVar21,pBVar23);
      uVar3 = DAT_086f10a4;
      *(undefined4 *)(this + 0x114) = uVar12;
      uVar12 = WorldPref::mWorldTime;
      *(undefined4 *)(this + 0x11c) = uVar3;
      *(undefined4 *)(this + 0x118) = uVar12;
      piVar7 = *(int **)(this + 0x128);
      pBVar11 = (BaseMatrix4<float> *)0x0;
      if (piVar7 != (int *)0x0) {
        pBVar11 = (BaseMatrix4<float> *)
                  (**(code **)(*piVar7 + 8))(piVar7,IID_ICompositeObject,this_01,this_01);
      }
      while (pBVar19 = IID_IPlayerControlObject, this_01 = pBVar11,
            IID_IPlayerControlObject = pBVar19, this_01 != (BaseMatrix4<float> *)0x0) {
        piVar7 = (int *)(**(code **)(*(int *)this_01 + 8))(this_01,pBVar19,this_01,this_01);
        pBVar18 = pBVar19;
        if (piVar7 != (int *)0x0) goto LAB_0831f20b;
        piVar7 = *(int **)(this_01 + 0x50);
        pBVar11 = (BaseMatrix4<float> *)0x0;
        if (piVar7 != (int *)0x0) {
          pBVar11 = (BaseMatrix4<float> *)
                    (**(code **)(*piVar7 + 8))(piVar7,IID_ICompositeObject,this_01,this_01);
        }
      }
      piVar7 = (int *)0x0;
LAB_0831f20b:
      if (piVar7 != (int *)0x0) {
        this_01 = *(BaseMatrix4<float> **)(this + 0x124);
        (**(code **)(*piVar7 + 0x20))(piVar7,this_01,0,pBVar18);
      }
      if (__status._0_1_ == (PlayerControlObject)0x0) {
        *(undefined4 *)(this + 0x124) = 0;
      }
    }
  }
  if (((*(int *)(this + 0x128) != 0) &&
      (piVar7 = *(int **)(*(int *)(this + 0x128) + 0x4c), piVar7 != (int *)0x0)) &&
     (iVar14 = (**(code **)(*piVar7 + 0xc))(piVar7), iVar14 == CID_BFSoldierTemplate)) {
    pIVar10 = (IObject *)getRootParent((ICompositeObject *)this);
    this_00 = *(BFSoldier **)(this + 0x128);
    BFSoldier::setExitedFromVehicle(this_00,pIVar10);
    piVar7 = *(int **)(this + 0x128);
    pBVar11 = (BaseMatrix4<float> *)0x0;
    if (piVar7 != (int *)0x0) {
      pBVar11 = (BaseMatrix4<float> *)
                (**(code **)(*piVar7 + 8))(piVar7,IID_ICompositeObject,this_01,this_01);
    }
    while (this_01 = pBVar11, this_01 != (BaseMatrix4<float> *)0x0) {
      piVar7 = (int *)(**(code **)(*(int *)this_01 + 0x28))(this_01,0xc4a4,0xc4a4,this_00);
      if (piVar7 != (int *)0x0) goto LAB_0831f15f;
      piVar7 = *(int **)(this_01 + 0x50);
      pBVar11 = (BaseMatrix4<float> *)0x0;
      if (piVar7 != (int *)0x0) {
        pBVar11 = (BaseMatrix4<float> *)
                  (**(code **)(*piVar7 + 8))(piVar7,IID_ICompositeObject,this_01,this_01);
      }
    }
    piVar7 = (int *)0x0;
LAB_0831f15f:
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 0xf8))(piVar7,local_a8,piVar7,piVar7);
    }
  }
  *(undefined4 *)(this + 0x128) = 0;
  this[0x110] = __status._0_1_;
  if (*(char *)(iVar1 + 0x240) != '\0') {
    this_01 = (BaseMatrix4<float> *)(this + 0x160);
    for (uVar15 = 0; uVar15 < (uint)(*(int *)(this + 0x164) - *(int *)(this + 0x160) >> 2);
        uVar15 = uVar15 + 1) {
      *(undefined1 *)(*(int *)(*(int *)(this + 0x160) + uVar15 * 4) + 0x13c) = 1;
    }
  }
  cVar5 = (**(code **)(*(int *)this + 0x140))(this);
  if ((cVar5 != '\0') &&
     (iVar14 = (**(code **)(*bf::game + 8))(bf::game,bf::IID_IGameServer,this_01,this_01),
     iVar14 != 0)) {
    piVar7 = (int *)(**(code **)(*(int *)this + 0x7c))(this);
    iVar14 = 0;
    if (piVar7 != (int *)0x0) {
      iVar14 = (**(code **)(*piVar7 + 8))(piVar7,IID_IPlayerObject,0,0);
    }
    this_01 = (BaseMatrix4<float> *)0x0;
    if (iVar14 != 0) {
      do {
        iVar9 = (**(code **)(**(int **)(iVar14 + 0x4c) + 0xc))(*(int **)(iVar14 + 0x4c));
        if (iVar9 == CID_FloatingBundleTemplate) {
          *(undefined4 *)(iVar14 + 0x104) = 0;
          *(undefined4 *)(iVar14 + 0x108) = 0;
          *(undefined4 *)(iVar14 + 0x10c) = 0;
        }
        piVar7 = *(int **)(iVar14 + 0x54);
        iVar9 = 0;
        if (piVar7 != (int *)0x0) {
          iVar9 = (**(code **)(*piVar7 + 8))(piVar7,IID_IPlayerObject,iVar14,iVar14);
        }
        iVar14 = iVar9;
      } while (iVar9 != 0);
      this_01 = (BaseMatrix4<float> *)0x0;
    }
  }
  if ((*(char *)(iVar1 + 0x191) != '\0') &&
     (piVar7 = (int *)(**(code **)(*bf::game + 8))(bf::game,bf::IID_IGameServer,this_01,this_01),
     piVar7 != (int *)0x0)) {
    (**(code **)(*piVar7 + 0xf4))
              (piVar7,this,0x501502f9,0xffffffff,0xffffffff,0xffffffff,0,0,0,0xffffffff,0,1);
  }
  return;
}

