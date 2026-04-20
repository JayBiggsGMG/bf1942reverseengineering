// Original: computeCurrentPose
// Cleaned: computeCurrentPose
// Address: 0x08546010


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BAPAComponentSoldierPose::computeCurrentPose(float, float, float, dice::ref2::Pos3
   const&) */

int __thiscall
dice::bf::ai::BAPAComponentSoldierPose::computeCurrentPose
          (BAPAComponentSoldierPose *this,float param_1,float param_2,float param_3,Pos3 *param_4)

{
  int *piVar1;
  undefined4 uVar2;
  longdouble lVar3;
  longdouble lVar4;
  
  if (*(float *)(this + 0x1c) <= param_3 - *(float *)(this + 0x20)) {
    *(float *)(this + 0x20) = param_3;
    if (param_1 <= *(float *)(this + 0xc)) {
      if (*(float *)(this + 0x18) <= param_2) {
        uVar2 = *(undefined4 *)(this + 4);
      }
      else {
        uVar2 = *(undefined4 *)(this + 0x10);
      }
    }
    else {
      uVar2 = *(undefined4 *)(this + 8);
    }
    *(undefined4 *)(this + 0x14) = uVar2;
    piVar1 = IAIEnvironment::instance;
    lVar3 = (longdouble)
            (**(code **)(*IAIEnvironment::instance + 0xb4))
                      (IAIEnvironment::instance,*(undefined4 *)param_4,*(undefined4 *)(param_4 + 8))
    ;
    lVar4 = (longdouble)
            (**(code **)(*piVar1 + 0x9c))
                      (piVar1,*(undefined4 *)param_4,*(undefined4 *)(param_4 + 8));
    if ((longdouble)_DAT_08679270 < (longdouble)(float)lVar3 - lVar4) {
      *(undefined4 *)(this + 0x14) = 1;
      return 1;
    }
    if ((longdouble)0 < (longdouble)(float)lVar3 - lVar4) {
      if (*(int *)(this + 0x14) != 3) {
        return *(int *)(this + 0x14);
      }
      *(undefined4 *)(this + 0x14) = 2;
      return 2;
    }
  }
  return *(int *)(this + 0x14);
}

