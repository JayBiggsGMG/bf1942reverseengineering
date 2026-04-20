/*
 * Program: Battlefield 1942
 * Function: dice::ref2::fx::Sky::updateCloudPos
 * Entry: 003569e8
 * Naming: semantic
 */


/* dice::ref2::fx::Sky::updateCloudPos() */

void __thiscall dice::ref2::fx::Sky::updateCloudPos(Sky *this)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = 0;
  for (iVar1 = *(int *)(this + 0x18); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x7c)) {
    uVar2 = (*(int *)(this + 0x14) + -1) - iVar3;
    iVar3 = iVar3 + 1;
    *(float *)(iVar1 + 0x74) =
         -(*(float *)(this + 0x20) *
           (float)((double)CONCAT44(0x43300000,uVar2 ^ 0x80000000) - 4503601774854144.0) -
          *(float *)(this + 0x1c));
  }
  return;
}


