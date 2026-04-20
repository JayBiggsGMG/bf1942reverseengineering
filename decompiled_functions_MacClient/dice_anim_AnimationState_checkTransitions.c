/*
 * Program: Battlefield 1942
 * Function: dice::anim::AnimationState::checkTransitions
 * Entry: 003a7f5c
 * Naming: semantic
 */


/* dice::anim::AnimationState::checkTransitions(dice::ref2::io::PlayerInput const&, float&, float&,
   float&, float) */

ulonglong __thiscall
dice::anim::AnimationState::checkTransitions
          (AnimationState *this,PlayerInput *param_1,float *param_2,float *param_3,float *param_4,
          float param_5)

{
  float *pfVar1;
  bool bVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  float fVar5;
  uint uVar6;
  int iVar7;
  float *pfVar8;
  float *pfVar9;
  
  *param_2 = *(float *)(this + 0xd8);
  *param_3 = *(float *)(this + 0xdc);
  *param_4 = *(float *)(this + 0xe0);
  uVar4 = checkTransitions(this,param_5);
  pfVar8 = *(float **)(this + 0xf0);
  do {
    if (pfVar8 == (float *)(*(int *)(this + 0xf0) + *(int *)(this + 0xf4) * 0x28)) {
      return uVar4;
    }
    if (pfVar8[6] != -NAN) {
      if (pfVar8[6] == -NAN) {
        fVar5 = (float)AnimationStateMachine::findState
                                 (*(undefined4 *)(this + 0x28),(string *)(pfVar8 + 7),1);
        pfVar8[6] = fVar5;
        if (pfVar8[6] == -NAN) {
          pfVar8[6] = -NAN;
        }
        std::string::assign((string *)(pfVar8 + 7),"");
      }
      uVar3 = 0xffffffffffffffff;
      iVar7 = 0;
      pfVar9 = pfVar8;
      pfVar1 = pfVar8;
      do {
        fVar5 = *pfVar9;
        if (fVar5 == -NAN) break;
        if ((uint)fVar5 < 0x37) {
          uVar3 = 1;
          uVar6 = FUN_007a4828(0,1,fVar5);
          bVar2 = (*(uint *)(param_1 + 0xe0) & uVar3) != 0 ||
                  (*(uint *)(param_1 + 0xdc) & uVar6) != 0;
        }
        else {
          bVar2 = false;
        }
        if (bVar2) {
          fVar5 = *(float *)(param_1 + (int)fVar5 * 4);
        }
        else {
          fVar5 = 0.0;
        }
        if ((fVar5 < pfVar1[2]) || (pfVar1[3] < fVar5)) {
          uVar3 = 0xffffffffffffffff;
          break;
        }
        uVar3 = (ulonglong)(uint)pfVar8[6];
        pfVar9 = pfVar9 + 1;
        iVar7 = iVar7 + 1;
        pfVar1 = pfVar1 + 2;
      } while (iVar7 < 2);
      if ((int)uVar3 != -1) {
        return uVar3;
      }
    }
    pfVar8 = pfVar8 + 10;
  } while( true );
}


