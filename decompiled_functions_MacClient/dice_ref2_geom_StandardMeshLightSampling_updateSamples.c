/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::StandardMeshLightSampling::updateSamples
 * Entry: 0032602c
 * Naming: semantic
 */


/* dice::ref2::geom::StandardMeshLightSampling::updateSamples() */

undefined8 __thiscall
dice::ref2::geom::StandardMeshLightSampling::updateSamples(StandardMeshLightSampling *this)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  float *pfVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  
  iVar7 = *(int *)(this + 0x28);
  iVar5 = 0;
  for (uVar6 = 0; uVar6 < *(uint *)(this + 0x2c); uVar6 = uVar6 + 1) {
    pfVar4 = (float *)(*(int *)(this + 8) + iVar7 * 0x18);
    while( true ) {
      bVar3 = false;
      bVar2 = false;
      if (*pfVar4 == 0.0) {
        if (pfVar4[1] == 0.0) {
          bVar2 = true;
        }
      }
      if (bVar2) {
        if (pfVar4[2] == 0.0) {
          bVar3 = true;
        }
      }
      if (!bVar3) break;
      pfVar4 = pfVar4 + 6;
      iVar7 = iVar7 + 1;
    }
    iVar1 = *(int *)(this + 0x30) + iVar5;
    iVar5 = iVar5 + 0x28;
    *(char *)(*(int *)(this + 0x20) + iVar7) = (char)(int)(*(float *)(iVar1 + 0x18) * 255.0);
    iVar7 = iVar7 + 1;
  }
  return 1;
}


