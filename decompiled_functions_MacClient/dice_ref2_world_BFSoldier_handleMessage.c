/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldier::handleMessage
 * Entry: 000da33c
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldier::handleMessage(dice::ref2::world::TemplateMessage,
   dice::ref2::world::IPlayer*) */

void __thiscall
dice::ref2::world::BFSoldier::handleMessage(BFSoldier *this,int param_2,undefined8 param_3)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  int iVar5;
  ulonglong uVar4;
  int *piVar6;
  int *piVar7;
  char cVar10;
  FireArms *pFVar8;
  undefined4 *puVar9;
  double dVar11;
  float local_140;
  float fStack_13c;
  float fStack_138;
  string asStack_134 [12];
  string asStack_128 [12];
  string asStack_11c [12];
  string asStack_110 [12];
  string asStack_104 [12];
  string asStack_f8 [12];
  string asStack_ec [12];
  string asStack_e0 [16];
  Debug aDStack_d0 [32];
  undefined1 auStack_b0 [120];
  longlong local_38;
  
  if (param_2 == 0x15) {
    Bundle::handleMessage();
  }
  else if (this[0x255] == (BFSoldier)0x0) {
    iVar1 = *(int *)(this + 0x4c);
    if (param_2 == 0x12) {
      iVar5 = anim::AnimationStateMachineInstance::getCurrentState
                        ((AnimationStateMachineInstance *)(this + 0x2a4));
      if (*(int *)(iVar1 + 0x224) == iVar5) {
        setIsParachuting(this,1);
      }
    }
    else {
      uVar4 = anim::AnimationStateMachineInstance::getCurrentStateFlags
                        ((AnimationStateMachineInstance *)(this + 0x2a4));
      if ((uVar4 & 2) == 0) {
        *(float *)(this + 0x21c) = -1.0;
        bVar2 = false;
        bVar3 = false;
        *(float *)(this + 0x214) = -1.0;
        switch(param_2) {
        case 6:
          bVar2 = true;
          pFVar8 = (FireArms *)
                   (**(code **)(*(int *)this + 0x104))(this,*(undefined4 *)(this + 0x3c8));
          if (pFVar8 != (FireArms *)0x0) {
            if ((*(uint *)(pFVar8 + 4) & 1) != 0) {
              return;
            }
            iVar5 = (**(code **)(**(int **)(pFVar8 + 0x4c) + 0x1c))();
            if (iVar5 == *(int *)(iVar1 + 0x2e8)) {
              cVar10 = FireArms::isReadyToUseFire(pFVar8);
              if (cVar10 != '\0') {
                pFVar8 = (FireArms *)(**(code **)(*(int *)this + 0x104))(this,4);
                if ((pFVar8 == (FireArms *)0x0) ||
                   (iVar5 = (**(code **)(**(int **)(pFVar8 + 0x4c) + 0x1c))(),
                   *(int *)(iVar1 + 0x2e4) != iVar5)) {
                  std::string::string(asStack_134,"");
                  std::string::string(asStack_128,"");
                  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                            (aDStack_d0,4,asStack_134,0,asStack_128);
                  formatString((char *)asStack_11c,"ExpPack NotFound!");
                  std::operator<<(auStack_b0,asStack_11c);
                  std::string::~string(asStack_11c);
                  Debug::~Debug(aDStack_d0);
                  std::string::~string(asStack_128);
                  std::string::~string(asStack_134);
                }
                else {
                  FireArms::detonateProjectiles(pFVar8);
                }
              }
            }
            else if (iVar5 == *(int *)(iVar1 + 0x2ec)) {
              dVar11 = (double)*(float *)(*(int *)(pFVar8 + 0x4c) + 0x2b4);
              puVar9 = (undefined4 *)(**(code **)(*(int *)pFVar8 + 0x140))(pFVar8);
              local_38 = (longlong)(int)dVar11;
              if (((int)dVar11 < *(int *)*puVar9) && (cVar10 = useMedPack(this), cVar10 == '\0')) {
                bVar2 = false;
              }
            }
            else if (iVar5 == *(int *)(iVar1 + 0x2f0)) {
              dVar11 = (double)*(float *)(*(int *)(pFVar8 + 0x4c) + 0x2b4);
              puVar9 = (undefined4 *)(**(code **)(*(int *)pFVar8 + 0x140))(pFVar8);
              local_38 = (longlong)(int)dVar11;
              if (((int)dVar11 < *(int *)*puVar9) && (cVar10 = useRepairPack(), cVar10 == '\0')) {
                bVar2 = false;
              }
            }
          }
          break;
        case 7:
          bVar2 = true;
          piVar7 = (int *)(**(code **)(*(int *)this + 0x104))(this,*(undefined4 *)(this + 0x3c8));
          if (piVar7 != (int *)0x0) {
            if ((piVar7[1] & 1U) != 0) {
              return;
            }
            piVar6 = (int *)(**(code **)(*piVar7 + 8))(piVar7,&DAT_0000c49c);
            cVar10 = (**(code **)(*piVar6 + 0x30))();
            if (cVar10 != '\0') {
              iVar5 = (**(code **)(*(int *)piVar7[0x13] + 0x1c))();
              if (*(int *)(iVar1 + 0x2e4) == iVar5) {
                bVar3 = true;
                bVar2 = false;
              }
              else {
                iVar5 = (**(code **)(*(int *)piVar7[0x13] + 0x1c))();
                if (*(int *)(iVar1 + 0x2e8) == iVar5) {
                  param_2 = 0xd;
                  (**(code **)(*(int *)this + 0x94))(this,0xd,param_3);
                  bVar2 = false;
                }
              }
            }
          }
          break;
        case 8:
          bVar2 = true;
          break;
        case 9:
          bVar2 = true;
          break;
        case 10:
          cVar10 = isNotFireingOrHaveRecoil(this);
          if ((cVar10 != '\0') && (*(int *)(this + 0x56c) == 0)) {
            (**(code **)(*(int *)this + 0x118))(this,1);
          }
          break;
        case 0xb:
          cVar10 = isNotFireingOrHaveRecoil(this);
          if ((cVar10 != '\0') && (*(int *)(this + 0x56c) == 0)) {
            (**(code **)(*(int *)this + 0x118))(this,2);
          }
          break;
        case 0xc:
          cVar10 = isNotFireingOrHaveRecoil(this);
          if ((cVar10 != '\0') && (*(int *)(this + 0x56c) == 0)) {
            (**(code **)(*(int *)this + 0x118))(this,3);
          }
          break;
        case 0xd:
          cVar10 = isNotFireingOrHaveRecoil(this);
          if ((cVar10 != '\0') && (*(int *)(this + 0x56c) == 0)) {
            (**(code **)(*(int *)this + 0x118))(this,4);
            iVar5 = (**(code **)(*(int *)this + 0x104))(this,*(undefined4 *)(this + 0x3c8));
            if ((iVar5 != 0) &&
               (iVar5 = (**(code **)(**(int **)(iVar5 + 0x4c) + 0x1c))(),
               iVar5 != *(int *)(iVar1 + 0x2e4))) {
              bVar3 = true;
            }
          }
          break;
        case 0xe:
          cVar10 = isNotFireingOrHaveRecoil(this);
          if ((cVar10 != '\0') && (*(int *)(this + 0x56c) == 0)) {
            (**(code **)(*(int *)this + 0x118))(this,5);
          }
          break;
        case 0xf:
          cVar10 = isNotFireingOrHaveRecoil(this);
          if ((cVar10 != '\0') && (*(int *)(this + 0x56c) == 0)) {
            (**(code **)(*(int *)this + 0x118))(this,6);
          }
          break;
        case 0x10:
          cVar10 = isNotFireingOrHaveRecoil(this);
          if ((cVar10 != '\0') && (*(int *)(this + 0x56c) == 0)) {
            (**(code **)(*(int *)this + 0x118))(this,7);
          }
          break;
        case 0x11:
          cVar10 = isNotFireingOrHaveRecoil(this);
          if ((cVar10 != '\0') && (*(int *)(this + 0x56c) == 0)) {
            (**(code **)(*(int *)this + 0x118))(this,8);
          }
          break;
        default:
          Bundle::handleMessage((Bundle *)this,param_2,param_3);
          break;
        case 0x16:
          *(undefined4 *)(this + 0x5b0) = 0;
        }
        if (((bVar2) &&
            (piVar7 = (int *)(**(code **)(*(int *)this + 0x104))(this,*(undefined4 *)(this + 0x3c8))
            , piVar7 != (int *)0x0)) && ((piVar7[1] & 1U) == 0)) {
          (**(code **)(*piVar7 + 0x94))(piVar7,param_2,param_3);
        }
        if (bVar3) {
          (**(code **)(*(int *)this + 0x118))(this,0xb);
        }
        if (param_2 == 8) {
          pFVar8 = (FireArms *)
                   (**(code **)(*(int *)this + 0x104))(this,*(undefined4 *)(this + 0x3c8));
          if (((pFVar8 != (FireArms *)0x0) && (this[0x278] != (BFSoldier)0x0)) &&
             (cVar10 = FireArms::startedEjecting(pFVar8), cVar10 != '\0')) {
            uVar4 = anim::AnimationStateMachineInstance::getCurrentStateFlags
                              ((AnimationStateMachineInstance *)(this + 0x2a4));
            if ((uVar4 & 0x40) == 0) {
              std::string::string(asStack_104,"Ub_StandEjectClip");
              setAnimationState(this,1,asStack_104,1);
              std::string::~string(asStack_104);
            }
            else {
              std::string::string(asStack_110,"Ub_LieEjectClip");
              setAnimationState(this,1,asStack_110,1);
              std::string::~string(asStack_110);
            }
          }
        }
        else if (param_2 < 8) {
          if (((param_2 == 6) &&
              (pFVar8 = (FireArms *)
                        (**(code **)(*(int *)this + 0x104))(this,*(undefined4 *)(this + 0x3c8)),
              pFVar8 != (FireArms *)0x0)) && (this[0x278] != (BFSoldier)0x0)) {
            iVar1 = *(int *)(pFVar8 + 0x4c);
            puVar9 = (undefined4 *)(**(code **)(*(int *)pFVar8 + 0x140))();
            dVar11 = (double)FireArms::getTimeToReloadFinished(pFVar8);
            if ((((dVar11 <= 0.0) && (0 < *(int *)(iVar1 + 0x2a0))) &&
                ((puVar9[1] == 0 || (*(int *)*puVar9 < 1)))) &&
               (piVar7 = (int *)(**(code **)(*(int *)pFVar8 + 8))(pFVar8,&DAT_0000c49e),
               piVar7 != (int *)0x0)) {
              (**(code **)(**(int **)(pFVar8 + 0x4c) + 0x14))();
              std::operator+((char *)asStack_e0,(string *)"WeaponOutOfAmmo");
              (**(code **)(*piVar7 + 0x14))(piVar7,asStack_e0);
              std::string::~string(asStack_e0);
            }
          }
        }
        else if (((param_2 < 10) &&
                 (pFVar8 = (FireArms *)
                           (**(code **)(*(int *)this + 0x104))(this,*(undefined4 *)(this + 0x3c8)),
                 pFVar8 != (FireArms *)0x0)) &&
                (cVar10 = FireArms::startedReloading(pFVar8), cVar10 != '\0')) {
          uVar4 = anim::AnimationStateMachineInstance::getCurrentStateFlags
                            ((AnimationStateMachineInstance *)(this + 0x2a4));
          if ((uVar4 & 0x40) == 0) {
            std::string::string(asStack_ec,"Ub_StandReload");
            setAnimationState(this,1,asStack_ec,1);
            std::string::~string(asStack_ec);
          }
          else {
            if ((this[0x278] == (BFSoldier)0x0) &&
               (anim::AnimationStateMachineInstance::getCurrentState
                          ((AnimationStateMachineInstance *)(this + 0x2a4),&local_140,&fStack_13c,
                           &fStack_138), local_140 != 0.0)) {
              return;
            }
            std::string::string(asStack_f8,"Ub_LieReload");
            setAnimationState(this,1,asStack_f8,1);
            std::string::~string(asStack_f8);
          }
          *(float *)(this + 0x2a0) = 0.0;
          *(float *)(this + 0x29c) = 0.0;
        }
      }
    }
  }
  return;
}


