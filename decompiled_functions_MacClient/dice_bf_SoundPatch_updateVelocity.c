/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundPatch::updateVelocity
 * Entry: 003cc40c
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x003cc460) */
/* dice::bf::SoundPatch::updateVelocity(float) */

void __thiscall dice::bf::SoundPatch::updateVelocity(SoundPatch *this,float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  ICompositeObject *pIVar6;
  int *piVar7;
  undefined4 *puVar8;
  double dVar9;
  
  dVar9 = (double)param_1;
  piVar7 = *(int **)(this + 0xa0);
  if (piVar7 == (int *)0x0) {
    *(float *)(this + 0x94) = 0.0;
    *(float *)(this + 0x98) = 0.0;
    *(float *)(this + 0x9c) = 0.0;
  }
  else {
    fVar2 = *(float *)(this + 0x94);
    fVar3 = *(float *)(this + 0x98);
    fVar4 = *(float *)(this + 0x9c);
    pIVar6 = (ICompositeObject *)(**(code **)(*piVar7 + 8))(piVar7,&DAT_0000c378);
    if (pIVar6 != (ICompositeObject *)0x0) {
      piVar7 = (int *)ref2::world::getRootParent(pIVar6);
    }
    if ((int *)piVar7[0x18] == (int *)0x0) {
      *(float *)(this + 0x94) = 0.0;
      *(float *)(this + 0x98) = 0.0;
      *(float *)(this + 0x9c) = 0.0;
    }
    else {
      puVar8 = (undefined4 *)(**(code **)(*(int *)piVar7[0x18] + 0x38))();
      uVar5 = puVar8[1];
      *(undefined4 *)(this + 0x94) = *puVar8;
      *(undefined4 *)(this + 0x98) = uVar5;
      *(undefined4 *)(this + 0x9c) = puVar8[2];
    }
    if (dVar9 != 0.0) {
      fVar1 = (float)(1.0 / dVar9);
      *(float *)(this + 0x84) = (*(float *)(this + 0x94) - fVar2) * fVar1;
      *(float *)(this + 0x88) = (*(float *)(this + 0x98) - fVar3) * fVar1;
      *(float *)(this + 0x8c) = (*(float *)(this + 0x9c) - fVar4) * fVar1;
    }
  }
  return;
}


