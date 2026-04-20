/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectMobile::getSoundSphereRadius
 * Entry: 0065b464
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectMobile::getSoundSphereRadius() const */

double __thiscall dice::bf::ai::AIObjectMobile::getSoundSphereRadius(AIObjectMobile *this)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  float *pfVar4;
  double dVar5;
  
  piVar3 = (int *)(**(code **)(**(int **)(this + 4) + 0x10))();
  piVar3 = (int *)(**(code **)(*piVar3 + 0x20))(piVar3,&DAT_0000c422,&DAT_0000c422);
  pfVar4 = (float *)(**(code **)(*piVar3 + 0x38))();
  dVar5 = (double)_sqrt((double)(pfVar4[2] * pfVar4[2] + *pfVar4 * *pfVar4 + pfVar4[1] * pfVar4[1]))
  ;
  iVar2 = *(int *)(this + 0x14);
  if ((float)dVar5 < *(float *)(iVar2 + 8)) {
    fVar1 = (float)dVar5 / *(float *)(iVar2 + 8);
    fVar1 = (1.0 - fVar1) * *(float *)(iVar2 + 0x20) + fVar1 * *(float *)(iVar2 + 0x1c);
  }
  else {
    fVar1 = *(float *)(iVar2 + 0x1c);
  }
  return (double)fVar1;
}


