// Original: exitPlayer
// Cleaned: exitPlayer
// Address: 0x0831F440


/* dice::ref2::world::PlayerControlObject::exitPlayer() */

undefined4 __thiscall dice::ref2::world::PlayerControlObject::exitPlayer(PlayerControlObject *this)

{
  undefined4 uVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  PlayerControlObject *pPVar8;
  undefined4 extraout_ECX;
  uint uVar9;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  PlayerControlObject *unaff_EBX;
  
  uVar1 = *(undefined4 *)(this + 0x128);
  iVar2 = *(int *)(this + 0x4c);
  piVar6 = *(int **)(this + 0x124);
  if (piVar6 != (int *)0x0) {
    uVar4 = (**(code **)(*piVar6 + 0x54))(piVar6);
    pPVar8 = CID_LodObjectTemplate;
    if ((char)uVar4 == '\0') {
      piVar6 = (int *)findChildOfLodSelectorCID
                                ((ICompositeObject *)this,(uint)CID_LodObjectTemplate,
                                 CID_DistCompareLodSelector,CID_PlayerControlObjectTemplate);
      uVar4 = 0;
      unaff_EBX = pPVar8;
      if (piVar6 != (int *)0x0) {
        piVar6 = (int *)(**(code **)(*piVar6 + 0xc))(piVar6);
        uVar4 = (**(code **)(*piVar6 + 0x10))(piVar6,0);
      }
    }
    piVar6 = *(int **)(this + 0x128);
    if (piVar6 != (int *)0x0) {
      pPVar8 = (PlayerControlObject *)
               (**(code **)(*piVar6 + 8))(piVar6,IID_ICompositeObject,uVar4,uVar4);
      uVar4 = extraout_ECX_04;
      while (unaff_EBX = pPVar8, unaff_EBX != (PlayerControlObject *)0x0) {
        piVar6 = (int *)(**(code **)(*(int *)unaff_EBX + 8))
                                  (unaff_EBX,IID_IPlayerControlObject,uVar4,uVar4);
        if (piVar6 != (int *)0x0) goto LAB_0831f6ca;
        piVar6 = *(int **)(unaff_EBX + 0x50);
        pPVar8 = (PlayerControlObject *)0x0;
        uVar4 = extraout_ECX_05;
        if (piVar6 != (int *)0x0) {
          pPVar8 = (PlayerControlObject *)
                   (**(code **)(*piVar6 + 8))(piVar6,IID_ICompositeObject,unaff_EBX,unaff_EBX);
          uVar4 = extraout_ECX_06;
        }
      }
      piVar6 = (int *)0x0;
LAB_0831f6ca:
      (**(code **)(*piVar6 + 0x28))(piVar6);
    }
    uVar5 = (**(code **)(**(int **)(this + 0x124) + 0x48))(*(int **)(this + 0x124));
    uVar4 = DAT_086f10a4;
    *(undefined4 *)(this + 0x114) = uVar5;
    *(undefined4 *)(this + 0x118) = WorldPref::mWorldTime;
    *(undefined4 *)(this + 0x11c) = uVar4;
    *(undefined4 *)(this + 0x124) = 0;
    this[0x110] = (PlayerControlObject)0x0;
    piVar6 = (int *)getRootParent((ICompositeObject *)this);
    uVar4 = extraout_ECX;
    if (piVar6 != (int *)0x0) {
      unaff_EBX = (PlayerControlObject *)
                  (**(code **)(*piVar6 + 8))(piVar6,IID_ICompositeObject,piVar6,piVar6);
      uVar4 = extraout_ECX_00;
      while (unaff_EBX != (PlayerControlObject *)0x0) {
        piVar6 = (int *)(**(code **)(*(int *)unaff_EBX + 8))
                                  (unaff_EBX,IID_IPlayerControlObject,uVar4,uVar4);
        uVar4 = extraout_ECX_01;
        if (piVar6 != (int *)0x0) goto LAB_0831f65c;
        piVar6 = *(int **)(unaff_EBX + 0x50);
        unaff_EBX = (PlayerControlObject *)0x0;
        if (piVar6 != (int *)0x0) {
          unaff_EBX = (PlayerControlObject *)
                      (**(code **)(*piVar6 + 8))(piVar6,IID_ICompositeObject,0,0);
          uVar4 = extraout_ECX_02;
        }
      }
      piVar6 = (int *)0x0;
LAB_0831f65c:
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 0x70))(piVar6);
        uVar4 = extraout_ECX_03;
      }
    }
    if (*(int **)(this + 0x128) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x128) + 0x68))(*(undefined4 *)(this + 0x128),0,uVar4,uVar4);
    }
    if (*(char *)(iVar2 + 0x240) != '\0') {
      unaff_EBX = this + 0x160;
      for (uVar9 = 0; uVar9 < (uint)(*(int *)(this + 0x164) - *(int *)(this + 0x160) >> 2);
          uVar9 = uVar9 + 1) {
        *(undefined1 *)(*(int *)(*(int *)(this + 0x160) + uVar9 * 4) + 0x13c) = 1;
      }
    }
    cVar3 = (**(code **)(*(int *)this + 0x140))(this);
    if ((cVar3 != '\0') &&
       (iVar7 = (**(code **)(*bf::game + 8))(bf::game,bf::IID_IGameServer,unaff_EBX,unaff_EBX),
       iVar7 != 0)) {
      piVar6 = (int *)(**(code **)(*(int *)this + 0x7c))(this);
      iVar7 = 0;
      if (piVar6 != (int *)0x0) {
        iVar7 = (**(code **)(*piVar6 + 8))(piVar6,IID_IPlayerObject,iVar2,iVar2);
      }
      while (iVar2 = iVar7, iVar2 != 0) {
        iVar7 = (**(code **)(**(int **)(iVar2 + 0x4c) + 0xc))(*(int **)(iVar2 + 0x4c));
        if (iVar7 == CID_FloatingBundleTemplate) {
          *(undefined4 *)(iVar2 + 0x104) = 0;
          *(undefined4 *)(iVar2 + 0x108) = 0;
          *(undefined4 *)(iVar2 + 0x10c) = 0;
        }
        piVar6 = *(int **)(iVar2 + 0x54);
        iVar7 = 0;
        if (piVar6 != (int *)0x0) {
          iVar7 = (**(code **)(*piVar6 + 8))(piVar6,IID_IPlayerObject,iVar2,iVar2);
        }
      }
    }
  }
  return uVar1;
}

