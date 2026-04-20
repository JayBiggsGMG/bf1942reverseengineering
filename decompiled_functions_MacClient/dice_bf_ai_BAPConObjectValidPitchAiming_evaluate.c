/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPConObjectValidPitchAiming::evaluate
 * Entry: 006eef98
 * Naming: semantic
 */


/* dice::bf::ai::BAPConObjectValidPitchAiming::evaluate(dice::bf::ai::Bot*) */

undefined8 __thiscall
dice::bf::ai::BAPConObjectValidPitchAiming::evaluate
          (BAPConObjectValidPitchAiming *this,Bot *param_1)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  char cVar6;
  ulonglong uVar4;
  AIObjectControlInfo *this_00;
  undefined8 uVar5;
  float local_20;
  float local_1c;
  float local_18;
  
  local_20 = 0.0;
  local_1c = 0.0;
  local_18 = 0.0;
  cVar6 = BAPConObjectValidAiming::internalAiming
                    ((BAPConObjectValidAiming *)this,param_1,(Vec3 *)&local_20);
  if (cVar6 != '\0') {
    uVar4 = (ulonglong)*(uint *)(this + 0xc);
    if ((uVar4 + 0x10000 & 0xffffffff) == 0xffff) {
      uVar4 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
    }
    if (((uVar4 & 0xffff) == 0) ||
       (puVar2 = (uint *)(*informationManager + (int)(((uVar4 & 0xffff) - 1 & 0xffffffff) << 3)),
       (uVar4 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar2 + 1))) {
      uVar4 = 0;
    }
    else {
      uVar4 = (ulonglong)*puVar2;
    }
    if (uVar4 == 0xffffffffffffffdc) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)((int)uVar4 + 0x38);
    }
    piVar1 = *(int **)(*(int *)(iVar3 + 4) + 0x20);
    this_00 = (AIObjectControlInfo *)(**(code **)(*piVar1 + 0x98))(piVar1,5);
    uVar5 = AIObjectControlInfo::validateCameraDirectionPitch(this_00,(Vec3 *)&local_20);
    return uVar5;
  }
  return 0;
}


