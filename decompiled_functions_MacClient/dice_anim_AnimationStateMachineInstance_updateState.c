/*
 * Program: Battlefield 1942
 * Function: dice::anim::AnimationStateMachineInstance::updateState
 * Entry: 003a8e10
 * Naming: semantic
 */


/* dice::anim::AnimationStateMachineInstance::updateState(float, int, std::string const&) */

string __thiscall
dice::anim::AnimationStateMachineInstance::updateState
          (AnimationStateMachineInstance *this,float param_1,int param_2,string *param_3)

{
  string *psVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  string sVar5;
  double dVar6;
  
  dVar6 = (double)param_1;
  if ((DAT_00a5e58c == (AnimationStateMachine *)0x0) || (*(int *)(this + 0x20) < 0)) {
    sVar5 = (string)0x0;
  }
  else {
    psVar1 = (string *)AnimationStateMachine::getState(DAT_00a5e58c,*(int *)(this + 0x20));
    if (psVar1 == (string *)0x0) {
      sVar5 = (string)0x0;
    }
    else {
      iVar3 = *(int *)(this + 0x24);
      iVar4 = *(int *)(this + 0x20);
      if ((iVar4 == iVar3) && (psVar1[4] != (string)0x0)) {
        sVar5 = (string)0x0;
      }
      else {
        sVar5 = (string)0x0;
        if ((iVar4 == iVar3) && (*(int *)(this + 0x2c) != 0)) {
          *(float *)(this + 0x30) =
               *(float *)this * (float)(dVar6 * (double)*(float *)(*(int *)(this + 0x2c) + 4)) +
               *(float *)(this + 0x30);
          *(float *)(this + 0x34) =
               (float)(dVar6 * (double)*(float *)(psVar1 + 0x2c) + (double)*(float *)(this + 0x34));
          if (1.0 <= *(float *)(this + 0x34)) {
            *(undefined4 *)(this + 0x38) = 0;
            *(float *)(this + 0x34) = 1.0;
          }
          else if (*(int *)(this + 0x38) != 0) {
            *(float *)(this + 0x3c) =
                 (float)(dVar6 * (double)*(float *)(*(int *)(this + 0x38) + 4) +
                        (double)*(float *)(this + 0x3c));
          }
        }
        else {
          if (iVar4 != iVar3) {
            sVar5 = psVar1[4];
          }
          *(int *)(this + 0x24) = iVar4;
          uVar2 = _rand();
          *(float *)(this + 0x28) =
               (float)((double)CONCAT44(0x43300000,uVar2 & 3 ^ 0x80000000) - 4503601774854144.0) +
               4.0;
          if ((param_3 == (string *)0x3a) &&
             (param_3 = (string *)0x1, *(int *)(psVar1 + 0x110) == 1)) {
            param_3 = (string *)0x0;
          }
          if (param_3 < *(string **)(psVar1 + 0x110)) {
            *(int *)(this + 0x2c) = *(int *)(psVar1 + 0x10c) + (int)param_3 * 0xc;
            if ((*(int *)(this + 0x38) != 0) && (*(int *)(this + 0x2c) != 0)) {
              *(undefined4 *)(this + 0x38) = 0;
            }
            *(float *)(this + 0x34) = 0.0;
            if (1000.0 < *(float *)(psVar1 + 0x2c)) {
              *(float *)(this + 0x34) = 1.0;
            }
          }
          else {
            *(undefined4 *)(this + 0x2c) = 0;
            *(undefined4 *)(this + 0x38) = 0;
            *(float *)(this + 0x30) = 100.0;
          }
          iVar3 = *(int *)(this + 0x2c);
          if (iVar3 != 0) {
            if (*(char *)(iVar3 + 8) == '\0') {
              if (*(float *)(iVar3 + 4) < 0.0) {
                *(float *)(this + 0x30) = 1.0;
              }
              else {
                *(float *)(this + 0x30) = 0.0;
              }
            }
            else if (psVar1[10] == (string)0x0) {
              if (0.0 < *(float *)(this + 0x40)) {
                *(float *)(this + 0x30) = *(float *)(this + 0x40);
              }
            }
            else {
              uVar2 = _rand();
              *(float *)(this + 0x30) =
                   (float)((double)CONCAT44(0x43300000,uVar2 & 0xff ^ 0x80000000) -
                          4503601774854144.0) / 255.0;
            }
          }
        }
        *(float *)(this + 0x28) = (float)((double)*(float *)(this + 0x28) - dVar6);
        iVar3 = AnimationState::update(*(float *)(this + 0x30),psVar1);
        if (((iVar3 == 0xffff) || (iVar3 == -2)) &&
           (iVar3 = *(int *)(this + 0x1c), DAT_00a5e58c[0xc] != (AnimationStateMachine)0x0)) {
          AnimationStateMachine::getState(DAT_00a5e58c,iVar3);
        }
        if (((-1 < iVar3) && (iVar3 != *(int *)(this + 0x20))) &&
           (iVar4 = iVar3, setCurrentState(this,iVar3), iVar3 != *(int *)(this + 0x1c))) {
          updateState(this,(float)dVar6,iVar4,param_3);
        }
      }
    }
  }
  return sVar5;
}


