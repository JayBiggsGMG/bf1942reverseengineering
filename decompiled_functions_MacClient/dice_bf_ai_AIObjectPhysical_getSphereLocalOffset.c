/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectPhysical::getSphereLocalOffset
 * Entry: 0065c5fc
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectPhysical::getSphereLocalOffset() const */

void dice::bf::ai::AIObjectPhysical::getSphereLocalOffset(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *in_r3;
  undefined8 uVar5;
  int *piVar6;
  float *pfVar7;
  int in_r4;
  
  piVar6 = IAIEnvironment::instance;
  uVar5 = (**(code **)(**(int **)(in_r4 + 4) + 0x10))();
  piVar6 = (int *)(**(code **)(*piVar6 + 0xf0))(piVar6,uVar5);
  pfVar7 = (float *)(**(code **)(*piVar6 + 0x1c))();
  fVar1 = pfVar7[1];
  fVar2 = pfVar7[4];
  fVar3 = pfVar7[2];
  fVar4 = pfVar7[5];
  *in_r3 = (*pfVar7 + pfVar7[3]) * 0.5;
  in_r3[1] = (fVar1 + fVar2) * 0.5;
  in_r3[2] = (fVar3 + fVar4) * 0.5;
  return;
}


