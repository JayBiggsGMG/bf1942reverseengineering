/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldier::enableItem
 * Entry: 000db3ac
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldier::enableItem(char) */

void __thiscall dice::ref2::world::BFSoldier::enableItem(BFSoldier *this,char param_1)

{
  BFSoldier BVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ulonglong uVar6;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  char cVar12;
  ostream *this_00;
  ICompositeObject *pIVar11;
  undefined8 uVar7;
  char *pcVar13;
  int iVar14;
  string asStack_140 [12];
  string asStack_134 [12];
  int local_128;
  int local_124;
  int local_120;
  string asStack_11c [12];
  string asStack_110 [12];
  string asStack_104 [12];
  string asStack_f8 [12];
  string asStack_ec [12];
  string asStack_e0 [12];
  string asStack_d4 [12];
  Debug aDStack_c8 [32];
  ostream aoStack_a8 [168];
  
  iVar14 = (int)param_1;
  iVar3 = *(int *)(this + 0x3c8);
  iVar4 = *(int *)(this + 0x4c);
  if ((param_1 != iVar3) &&
     (uVar6 = anim::AnimationStateMachineInstance::getCurrentStateFlags
                        ((AnimationStateMachineInstance *)(this + 0x2a4)), (uVar6 & 2) == 0)) {
    if ((param_1 < 1) || (*(int *)(iVar4 + 0x314) <= (int)param_1)) {
      std::string::string(asStack_140,"");
      std::string::string(asStack_134,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_c8,4,asStack_140,0,asStack_134);
      this_00 = std::operator<<(aoStack_a8,"enableItem(), wrong index:");
      std::ostream::operator<<(this_00,iVar14);
      Debug::~Debug(aDStack_c8);
      std::string::~string(asStack_134);
      std::string::~string(asStack_140);
    }
    else {
      iVar5 = *(int *)(*(int *)(this + 0x3bc) + iVar14 * 4);
      if (iVar5 != -1) {
        piVar8 = (int *)getWeaponFromId(this,iVar5);
        if (piVar8 == (int *)0x0) {
          piVar8 = (int *)0x0;
        }
        else {
          piVar8 = (int *)(**(code **)(*piVar8 + 8))(piVar8,&DAT_0000c378);
        }
        if (piVar8 == (int *)0x0) {
          *(undefined4 *)(*(int *)(this + 0x3bc) + iVar14 * 4) = 0xffffffff;
        }
        else {
          iVar5 = *(int *)(piVar8[0x13] + 0x3ec);
          if (iVar5 != -1) {
            piVar9 = (int *)getWeaponFromId(this,*(int *)(*(int *)(this + 0x3bc) + iVar5 * 4));
            if (piVar9 == (int *)0x0) {
              piVar9 = (int *)0x0;
            }
            else {
              piVar9 = (int *)(**(code **)(*piVar9 + 8))(piVar9,&DAT_0000c378);
            }
            if ((piVar9 != (int *)0x0) &&
               (piVar10 = (int *)(**(code **)(*piVar9 + 0x13c))(piVar9), 0 < *piVar10)) {
              iVar14 = (int)(char)iVar5;
              piVar8 = piVar9;
            }
          }
          if (piVar8 == (int *)0x0) {
            piVar8 = (int *)0x0;
          }
          else {
            piVar8 = (int *)(**(code **)(*piVar8 + 8))(piVar8,&DAT_0000c49c);
          }
          cVar12 = (**(code **)(*piVar8 + 0x24))();
          if (cVar12 == '\0') {
            return;
          }
          if (*(int *)(this + 0x3c8) != -1) {
            (**(code **)(*(int *)this + 0x120))(this,(char)*(int *)(this + 0x3c8));
          }
          *(int *)(this + 0x3c8) = iVar14;
          if (((this[0x5a9] == (BFSoldier)0x0) && (*(int **)(this + 0x3f8) != (int *)0x0)) &&
             (cVar12 = (**(code **)(**(int **)(this + 0x3f8) + 0x54))(), cVar12 == '\0')) {
            bf::menu::Weapon::selectItem(*(Weapon **)(bf::menu::hudManager + 0x24),iVar14);
          }
        }
      }
    }
    if (((*(int *)(this + 0x3c8) != -1) && (iVar3 != *(int *)(this + 0x3c8))) &&
       (pIVar11 = (ICompositeObject *)(**(code **)(*(int *)this + 0x104))(this),
       pIVar11 != (ICompositeObject *)0x0)) {
      if (*(int *)(pIVar11 + 0x50) == 0) {
        (**(code **)(*(int *)pIVar11 + 0x24))(pIVar11,0,1);
        (**(code **)(*(int *)this + 0x78))(this,pIVar11);
      }
      fVar2 = -1.0;
      if (this[0x278] != (BFSoldier)0x0) {
        fVar2 = *(float *)(iVar4 + 0x1e0);
      }
      setFirstPersonFov(pIVar11,fVar2);
      piVar8 = *(int **)(pIVar11 + 0x4c);
      local_128 = piVar8[0xbf];
      local_124 = piVar8[0xc0];
      local_120 = piVar8[0xc1];
      *(int *)(this + 600) = local_128;
      *(int *)(this + 0x25c) = local_124;
      *(int *)(this + 0x260) = local_120;
      *(float *)(this + 0x270) = 1.0;
      uVar7 = (**(code **)(*piVar8 + 0x14))();
      if ((uVar6 & 0x40) == 0) {
        if ((uVar6 & 0x20) == 0) {
          std::string::string(asStack_ec,"Ub_StandRaiseWeapon");
          std::operator+(asStack_e0,asStack_ec,uVar7);
          setAnimationState(this,1,asStack_e0,1);
          std::string::~string(asStack_e0);
          std::string::~string(asStack_ec);
        }
        else {
          std::string::string(asStack_104,"Ub_CrouchRaiseWeapon");
          std::operator+(asStack_f8,asStack_104,uVar7);
          setAnimationState(this,1,asStack_f8,1);
          std::string::~string(asStack_f8);
          std::string::~string(asStack_104);
        }
      }
      else {
        std::string::string(asStack_11c,"Ub_LieRaiseWeapon");
        std::operator+(asStack_110,asStack_11c,uVar7);
        setAnimationState(this,1,asStack_110,1);
        std::string::~string(asStack_110);
        std::string::~string(asStack_11c);
      }
      BVar1 = this[0x278];
      pcVar13 = "";
      std::string::string(asStack_d4,"");
      anim::AnimationStateMachineInstance::updateState
                ((AnimationStateMachineInstance *)(this + 0x2e8),0.0,(int)pcVar13,
                 (string *)(uint)(byte)BVar1);
      std::string::~string(asStack_d4);
      anim::AnimationStateMachineInstance::updateAnimations
                ((Skeleton *)(this + 0x2e8),*(int *)(this + 0x280),(uint)(byte)BVar1);
    }
  }
  return;
}


