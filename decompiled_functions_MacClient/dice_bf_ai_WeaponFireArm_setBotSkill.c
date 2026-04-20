/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::WeaponFireArm::setBotSkill
 * Entry: 0066ca3c
 * Naming: semantic
 */


/* dice::bf::ai::WeaponFireArm::setBotSkill(float, float, float) */

void dice::bf::ai::WeaponFireArm::setBotSkill(float param_1,float param_2,float param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  double extraout_f1;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  
  dVar7 = (double)param_3;
  dVar6 = (double)param_2;
  iVar4 = FUN_007a44cc((double)param_1);
  dVar9 = (double)(float)(1.0 - extraout_f1);
  dVar8 = extraout_f1;
  dVar5 = (double)(**(code **)(*IAITimer::instance + 8))();
  iVar3 = *(int *)(iVar4 + 0xc);
  fVar2 = 0.0;
  fVar1 = (float)(dVar9 * (double)*(float *)(iVar3 + 0x34) - (double)(float)(dVar5 - dVar6));
  if (0.0 < fVar1) {
    fVar2 = fVar1;
  }
  ref2::world::FireArms::setAIDeviation
            (*(FireArms **)(iVar4 + 0x14),
             (float)(dVar7 * -(double)(float)(dVar8 * 0.75 - 1.0) +
                    (double)((float)(dVar9 * 0.25 + (double)(fVar2 * *(float *)(iVar3 + 0x38))) *
                            *(float *)(iVar3 + 0x30))));
  FUN_007a4518();
  return;
}


