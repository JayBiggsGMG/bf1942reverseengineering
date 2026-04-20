/*
 * Program: Battlefield 1942
 * Function: dice::ref2::LocalBoundingBox::calcRadius
 * Entry: 00834c20
 * Naming: semantic
 */


/* dice::ref2::LocalBoundingBox::calcRadius() */

void dice::ref2::LocalBoundingBox::calcRadius(void)

{
  float *pfVar1;
  uint uVar2;
  int iVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  
  pfVar1 = (float *)FUN_007a44c4();
  uVar2 = 0;
  dVar6 = 0.0;
  iVar3 = 0;
  do {
    if (uVar2 < 8) {
                    /* WARNING: Could not recover jumptable at 0x00834c68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)((int)&PTR_LAB_0095a5dc + iVar3))();
      return;
    }
    Vec3::Vec3((Vec3 *)&local_84);
    dVar4 = (double)(local_7c * local_7c + local_84 * local_84 + local_80 * local_80);
    if (dVar6 < dVar4) {
      dVar6 = dVar4;
    }
    uVar2 = uVar2 + 1;
    iVar3 = iVar3 + 4;
  } while ((int)uVar2 < 8);
  dVar4 = (double)_sqrt(dVar6);
  dVar6 = 0.0;
  pfVar1[6] = (float)dVar4;
  uVar2 = 0;
  iVar3 = 0;
  local_60 = (*pfVar1 + pfVar1[3]) * 0.5;
  local_5c = (pfVar1[1] + pfVar1[4]) * 0.5;
  local_58 = (pfVar1[2] + pfVar1[5]) * 0.5;
  dVar4 = (double)local_60;
  dVar8 = (double)local_5c;
  dVar7 = (double)local_58;
  do {
    if (uVar2 < 8) {
                    /* WARNING: Could not recover jumptable at 0x00834f8c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)((int)&PTR_LAB_0095a5bc + iVar3))();
      return;
    }
    Vec3::Vec3((Vec3 *)&local_6c);
    local_74 = (float)((double)local_68 - dVar8);
    local_70 = (float)((double)local_64 - dVar7);
    local_78 = (float)((double)local_6c - dVar4);
    dVar5 = (double)(local_70 * local_70 + local_78 * local_78 + local_74 * local_74);
    if (dVar6 < dVar5) {
      dVar6 = dVar5;
    }
    uVar2 = uVar2 + 1;
    iVar3 = iVar3 + 4;
  } while ((int)uVar2 < 8);
  dVar6 = (double)_sqrt(dVar6);
  pfVar1[7] = (float)dVar6;
  *(undefined1 *)(pfVar1 + 8) = 0;
  FUN_007a4510();
  return;
}


