/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PlayerControlObject::enter
 * Entry: 001549fc
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x00154ef0) */
/* dice::ref2::world::PlayerControlObject::enter(dice::ref2::world::IPlayer*, __bool8) */

void __thiscall
dice::ref2::world::PlayerControlObject::enter(PlayerControlObject *this,int *param_1,char param_3)

{
  int iVar1;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  ICompositeObject *pIVar6;
  int *piVar7;
  char cVar9;
  undefined8 uVar2;
  IBase *pIVar8;
  IObject *this_00;
  uint uVar10;
  undefined4 *puVar11;
  float local_1a0;
  float local_19c;
  float local_198;
  string asStack_194 [12];
  string asStack_188 [12];
  string asStack_17c [12];
  string asStack_170 [12];
  string asStack_164 [12];
  Debug aDStack_158 [32];
  ostream aoStack_138 [120];
  Debug aDStack_c0 [32];
  ostream aoStack_a0 [160];
  
  if ((param_1 != (int *)0x0) && ((this[0x118] == (PlayerControlObject)0x0 || (param_3 != '\0')))) {
    iVar1 = *(int *)(this + 0x4c);
    *(int **)(this + 300) = param_1;
    uVar3 = (**(code **)(*param_1 + 0x3c))(param_1);
    *(undefined4 *)(this + 0x130) = uVar3;
    if (0.0 < *(float *)(iVar1 + 700)) {
      local_1a0 = 0.0;
      local_19c = 0.0;
      local_198 = 0.0;
      piVar4 = (int *)getRootParent((ICompositeObject *)this);
      iVar5 = (**(code **)(*piVar4 + 0x38))();
      local_198 = *(float *)(iVar1 + 700);
      local_1a0 = *(float *)(iVar5 + 0x20) * local_198;
      local_19c = *(float *)(iVar5 + 0x24) * local_198;
      local_198 = *(float *)(iVar5 + 0x28) * local_198;
      piVar4 = *(int **)(this + 0x60);
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 0x40))(piVar4,&local_1a0);
      }
    }
    piVar4 = (int *)0x0;
    if (this == (PlayerControlObject *)0x0) {
      piVar7 = (int *)0x0;
    }
    else {
      pIVar6 = (ICompositeObject *)(**(code **)(*(int *)this + 0x74))(this);
      piVar7 = (int *)internalFindFirstChildOfCID(pIVar6,(uint)7.0589e-41,(uint)7.05834e-41);
    }
    if (piVar7 != (int *)0x0) {
      piVar4 = (int *)(**(code **)(*piVar7 + 8))(piVar7,&DAT_0000c4c8);
    }
    if (piVar4 == (int *)0x0) {
      if (*(int *)(this + 0x130) != 0) {
        (**(code **)(*(int *)this + 0x78))(this);
        if ((*(int **)(*(int *)(this + 0x130) + 0x4c) != (int *)0x0) &&
           (iVar5 = (**(code **)(**(int **)(*(int *)(this + 0x130) + 0x4c) + 0xc))(),
           iVar5 == 0x9493)) {
          uVar3 = *(undefined4 *)(this + 0x130);
          std::string::string(asStack_194,"");
          std::string::string(asStack_188,"");
          __ZN4dice4ref25world9BFSoldier10setUseSeatENS1_19ISeatObjectTemplate9SeatFlagsERKSsS7_
                    (uVar3,0,asStack_194,asStack_188);
          std::string::~string(asStack_188);
          std::string::~string(asStack_194);
        }
        (**(code **)(**(int **)(this + 0x130) + 0x24))(*(int **)(this + 0x130),1,0);
      }
    }
    else {
      (**(code **)(*piVar4 + 0xc))(piVar4,param_1);
    }
    cVar9 = (**(code **)(**(int **)(this + 300) + 0x54))();
    if (cVar9 == '\0') {
      if (this == (PlayerControlObject *)0x0) {
        piVar4 = (int *)0x0;
      }
      else {
        pIVar6 = (ICompositeObject *)(**(code **)(*(int *)this + 0x74))(this);
        piVar4 = (int *)internalFindChildOfLodSelectorCID
                                  (pIVar6,(uint)5.33264e-41,(uint)5.33404e-41,(uint)7.05834e-41);
        if (piVar4 == (int *)0x0) {
          piVar4 = (int *)0x0;
        }
        else {
          piVar4 = (int *)(**(code **)(*piVar4 + 8))(piVar4,0xc4e0);
          if (piVar4 == (int *)0x0) {
            piVar4 = (int *)0x0;
          }
        }
      }
      if (piVar4 != (int *)0x0) {
        piVar4 = (int *)(**(code **)(*piVar4 + 0xc))();
        (**(code **)(*piVar4 + 0x10))(0x3ff0000000000000);
      }
    }
    if (this == (PlayerControlObject *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      pIVar6 = (ICompositeObject *)(**(code **)(*(int *)this + 0x74))(this);
      piVar4 = (int *)internalFindFirstChildOfCID(pIVar6,(uint)7.05932e-41,(uint)7.05834e-41);
    }
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x24))(piVar4,0x1000,0);
    }
    uVar2 = (**(code **)(*(int *)this + 0x11c))(this);
    cVar9 = (**(code **)(**(int **)(this + 300) + 0x40))(*(int **)(this + 300),this,uVar2);
    if (cVar9 == '\0') {
      *(undefined4 *)(this + 300) = 0;
    }
    else {
      this[0x118] = (PlayerControlObject)0x1;
      pIVar6 = *(ICompositeObject **)(this + 0x130);
      if (pIVar6 != (ICompositeObject *)0x0) {
        piVar4 = (int *)getPhysicsNodeComp(pIVar6);
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 0xb8))(piVar4,1);
        }
        piVar4 = (int *)(**(code **)(*(int *)pIVar6 + 0x20))(pIVar6,&DAT_0000c42c,&DAT_0000c42c);
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 0x30))(piVar4,3);
        }
        pIVar8 = (IBase *)(**(code **)(*(int *)pIVar6 + 0x74))(pIVar6);
        this_00 = (IObject *)getPlayerObject(pIVar8);
        while (this_00 != (IObject *)0x0) {
          disablePhysicsOnSoldier((IPlayerObject *)this_00);
          pIVar8 = (IBase *)IObject::getSibling(this_00);
          this_00 = (IObject *)getPlayerObject(pIVar8);
        }
      }
      iVar5 = getRootParent((ICompositeObject *)this);
      piVar4 = *(int **)(iVar5 + 0x58);
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 0x24))(piVar4,param_1[0x23]);
        piVar4 = *(int **)(this + 0x60);
        if ((piVar4 != (int *)0x0) && (cVar9 = (**(code **)(*piVar4 + 0xcc))(piVar4), cVar9 != '\0')
           ) {
          (**(code **)(*piVar4 + 0xd4))(piVar4);
        }
      }
      if (*(int **)(*(int *)(this + 0x130) + 0x58) != (int *)0x0) {
        (**(code **)(**(int **)(*(int *)(this + 0x130) + 0x58) + 0x34))();
      }
      piVar4 = (int *)getRootParent((ICompositeObject *)this);
      if (piVar4 == (int *)0x0) {
        std::string::string(asStack_164,"");
        std::string::string(asStack_17c,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_c0,4,asStack_164,0,asStack_17c);
        std::operator<<(aoStack_a0,"TBM: rootObject is not a pco!!!");
        Debug::~Debug(aDStack_c0);
        std::string::~string(asStack_17c);
        std::string::~string(asStack_164);
      }
      else {
        piVar4 = (int *)(**(code **)(*piVar4 + 8))(piVar4,&DAT_0000c378);
        while (piVar4 != (int *)0x0) {
          piVar7 = (int *)(**(code **)(*piVar4 + 8))(piVar4,&DAT_0000c4c5);
          if (piVar7 != (int *)0x0) goto LAB_00154f84;
          piVar4 = (int *)piVar4[0x14];
          if (piVar4 == (int *)0x0) {
            piVar4 = (int *)0x0;
          }
          else {
            piVar4 = (int *)(**(code **)(*piVar4 + 8))(piVar4,&DAT_0000c378);
          }
        }
        piVar7 = (int *)0x0;
LAB_00154f84:
        if (piVar7 == (int *)0x0) {
          std::string::string(asStack_170,"");
          std::string::string(asStack_17c,"");
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_158,4,asStack_170,0,asStack_17c);
          std::operator<<(aoStack_138,"TBM: rootObject is not a pco!!!");
          Debug::~Debug(aDStack_158);
          std::string::~string(asStack_17c);
          std::string::~string(asStack_170);
        }
        else {
          iVar5 = bf::getBFPlayer(*(IPlayer **)(this + 300));
          (**(code **)(*piVar7 + 0x6c))(piVar7,*(undefined4 *)(iVar5 + 0x8c));
        }
      }
      if (*(char *)(iVar1 + 0x2a8) != '\0') {
        iVar1 = 0;
        for (uVar10 = 0; uVar10 < *(uint *)(this + 0x184); uVar10 = uVar10 + 1) {
          piVar4 = (int *)(*(int *)(this + 0x180) + iVar1);
          iVar1 = iVar1 + 4;
          *(undefined1 *)(*piVar4 + 0x144) = 0;
        }
      }
      for (puVar11 = *(undefined4 **)(this + 0x174);
          puVar11 != (undefined4 *)(*(int *)(this + 0x174) + *(int *)(this + 0x178) * 4);
          puVar11 = puVar11 + 1) {
        FireArms::setFakeFire((FireArms *)*puVar11,0);
      }
    }
  }
  return;
}


