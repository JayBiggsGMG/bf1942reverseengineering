/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldier::enableItemForceNetwork
 * Entry: 000db054
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x000db100) */
/* dice::ref2::world::BFSoldier::enableItemForceNetwork(char) */

void __thiscall dice::ref2::world::BFSoldier::enableItemForceNetwork(BFSoldier *this,char param_1)

{
  BFSoldier BVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  ulonglong uVar5;
  int *piVar7;
  char cVar9;
  ICompositeObject *pIVar8;
  undefined8 uVar6;
  char *pcVar10;
  int iVar11;
  string asStack_74 [12];
  string asStack_68 [12];
  string asStack_5c [12];
  string asStack_50 [12];
  string asStack_44 [12];
  string asStack_38 [12];
  string asStack_2c [44];
  
  iVar3 = *(int *)(this + 0x4c);
  if (((int)param_1 != *(int *)(this + 0x3c8)) &&
     (uVar5 = anim::AnimationStateMachineInstance::getCurrentStateFlags
                        ((AnimationStateMachineInstance *)(this + 0x2a4)), (uVar5 & 2) == 0)) {
    iVar11 = (int)param_1;
    if ((param_1 < 1) || (*(int *)(iVar3 + 0x314) <= iVar11)) {
      if (*(int *)(this + 0x3c8) != -1) {
        (**(code **)(*(int *)this + 0x120))(this,(char)*(int *)(this + 0x3c8));
      }
      *(int *)(this + 0x3c8) = iVar11;
    }
    else {
      iVar4 = *(int *)(*(int *)(this + 0x3bc) + param_1 * 4);
      if (iVar4 != -1) {
        piVar7 = (int *)getWeaponFromId(this,iVar4);
        if (piVar7 == (int *)0x0) {
          piVar7 = (int *)0x0;
        }
        else {
          piVar7 = (int *)(**(code **)(*piVar7 + 8))(piVar7,&DAT_0000c378);
        }
        if (piVar7 == (int *)0x0) {
          *(undefined4 *)(*(int *)(this + 0x3bc) + param_1 * 4) = 0xffffffff;
        }
        else {
          piVar7 = (int *)(**(code **)(*piVar7 + 8))(piVar7,&DAT_0000c49c);
          cVar9 = (**(code **)(*piVar7 + 0x24))();
          if (cVar9 == '\0') {
            return;
          }
          if (*(int *)(this + 0x3c8) != -1) {
            (**(code **)(*(int *)this + 0x120))(this,(char)*(int *)(this + 0x3c8));
          }
          *(int *)(this + 0x3c8) = iVar11;
        }
      }
    }
    if ((*(int *)(this + 0x3c8) != -1) &&
       (pIVar8 = (ICompositeObject *)(**(code **)(*(int *)this + 0x104))(this),
       pIVar8 != (ICompositeObject *)0x0)) {
      if (*(int *)(pIVar8 + 0x50) == 0) {
        (**(code **)(*(int *)pIVar8 + 0x24))(pIVar8,0,1);
        (**(code **)(*(int *)this + 0x78))(this,pIVar8);
      }
      fVar2 = -1.0;
      if (this[0x278] != (BFSoldier)0x0) {
        fVar2 = *(float *)(iVar3 + 0x1e0);
      }
      setFirstPersonFov(pIVar8,fVar2);
      piVar7 = *(int **)(pIVar8 + 0x4c);
      iVar3 = piVar7[0xc0];
      iVar11 = piVar7[0xc1];
      *(int *)(this + 600) = piVar7[0xbf];
      *(int *)(this + 0x25c) = iVar3;
      *(int *)(this + 0x260) = iVar11;
      *(float *)(this + 0x270) = 1.0;
      uVar6 = (**(code **)(*piVar7 + 0x14))();
      if ((uVar5 & 0x40) == 0) {
        if ((uVar5 & 0x20) == 0) {
          std::string::string(asStack_44,"Ub_StandRaiseWeapon");
          std::operator+(asStack_38,asStack_44,uVar6);
          setAnimationState(this,1,asStack_38,0);
          std::string::~string(asStack_38);
          std::string::~string(asStack_44);
        }
        else {
          std::string::string(asStack_5c,"Ub_CrouchRaiseWeapon");
          std::operator+(asStack_50,asStack_5c,uVar6);
          setAnimationState(this,1,asStack_50,0);
          std::string::~string(asStack_50);
          std::string::~string(asStack_5c);
        }
      }
      else {
        std::string::string(asStack_74,"Ub_LieRaiseWeapon");
        std::operator+(asStack_68,asStack_74,uVar6);
        setAnimationState(this,1,asStack_68,0);
        std::string::~string(asStack_68);
        std::string::~string(asStack_74);
      }
      BVar1 = this[0x278];
      pcVar10 = "";
      std::string::string(asStack_2c,"");
      anim::AnimationStateMachineInstance::updateState
                ((AnimationStateMachineInstance *)(this + 0x2e8),0.0,(int)pcVar10,
                 (string *)(uint)(byte)BVar1);
      std::string::~string(asStack_2c);
      anim::AnimationStateMachineInstance::updateAnimations
                ((Skeleton *)(this + 0x2e8),*(int *)(this + 0x280),(uint)(byte)BVar1);
    }
  }
  return;
}


