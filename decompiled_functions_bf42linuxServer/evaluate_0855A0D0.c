// Original: evaluate
// Cleaned: evaluate
// Address: 0x0855A0D0


/* dice::bf::ai::BAPConObjectValidPitchAiming::evaluate(dice::bf::ai::Bot*) */

undefined1 __thiscall
dice::bf::ai::BAPConObjectValidPitchAiming::evaluate
          (BAPConObjectValidPitchAiming *this,Bot *param_1)

{
  int *piVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  AIObjectControlInfo *this_00;
  uint uVar5;
  int iVar6;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  local_24 = 0;
  local_2c = 0;
  local_28 = 0;
  cVar2 = BAPConObjectValidAiming::internalAiming
                    ((BAPConObjectValidAiming *)this,param_1,(Vec3 *)&local_2c);
  piVar1 = informationManager;
  uVar3 = 0;
  if (cVar2 != '\0') {
    uVar5 = *(uint *)(this + 0xc);
    if (uVar5 == 0xffffffff) {
      uVar5 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
    }
    if (((uVar5 & 0xffff) == 0) ||
       (iVar4 = *piVar1 + (uVar5 & 0xffff) * 8, (uint)*(ushort *)(iVar4 + -2) != uVar5 >> 0x10)) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(iVar4 + -8);
    }
    iVar6 = 0;
    if (iVar4 != -0x24) {
      iVar6 = *(int *)(iVar4 + 0x38);
    }
    piVar1 = *(int **)(*(int *)(iVar6 + 4) + 0x20);
    this_00 = (AIObjectControlInfo *)(**(code **)(*piVar1 + 0x98))(piVar1,5,param_1,param_1);
    uVar3 = AIObjectControlInfo::validateCameraDirectionPitch(this_00,(Vec3 *)&local_2c);
  }
  return uVar3;
}

