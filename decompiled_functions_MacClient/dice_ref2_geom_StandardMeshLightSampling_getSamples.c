/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::StandardMeshLightSampling::getSamples
 * Entry: 00325f0c
 * Naming: semantic
 */


/* dice::ref2::geom::StandardMeshLightSampling::getSamples(unsigned int, unsigned int,
   dice::ref2::geom::LightSample*) */

undefined4 __thiscall
dice::ref2::geom::StandardMeshLightSampling::getSamples
          (StandardMeshLightSampling *this,uint param_1,uint param_2,LightSample *param_3)

{
  undefined4 uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  
  *(LightSample **)(this + 0x30) = param_3;
  *(undefined4 *)(this + 0x28) = *(undefined4 *)(this + 0x24);
  *(undefined4 *)(this + 0x2c) = 0;
  iVar4 = 0;
  while ((*(uint *)(this + 0x24) < *(uint *)(this + 0xc) && (param_2 != 0))) {
    iVar3 = *(uint *)(this + 0x24) * 0x18;
    puVar5 = (undefined4 *)(*(int *)(this + 8) + iVar3);
    bVar2 = false;
    if (*(float *)(*(int *)(this + 8) + iVar3) == 0.0) {
      if ((float)puVar5[1] == 0.0) {
        if ((float)puVar5[2] == 0.0) {
          bVar2 = true;
        }
      }
    }
    if (bVar2) {
      *(int *)(this + 0x24) = *(int *)(this + 0x24) + 1;
    }
    else {
      uVar1 = puVar5[1];
      param_2 = param_2 - 1;
      *(undefined4 *)(param_3 + iVar4) = *puVar5;
      *(undefined4 *)(param_3 + iVar4 + 4) = uVar1;
      *(undefined4 *)(param_3 + iVar4 + 8) = puVar5[2];
      iVar3 = *(int *)(this + 8) + *(int *)(this + 0x24) * 0x18;
      uVar1 = *(undefined4 *)(iVar3 + 0x10);
      *(undefined4 *)(param_3 + iVar4 + 0xc) = *(undefined4 *)(iVar3 + 0xc);
      *(undefined4 *)(param_3 + iVar4 + 0x10) = uVar1;
      *(undefined4 *)(param_3 + iVar4 + 0x14) = *(undefined4 *)(iVar3 + 0x14);
      *(float *)(param_3 + iVar4 + 0x20) = 0.0;
      *(float *)(param_3 + iVar4 + 0x1c) = 0.0;
      *(float *)(param_3 + iVar4 + 0x18) = 0.0;
      param_3[iVar4 + 0x24] = (LightSample)0x0;
      *(int *)(this + 0x2c) = *(int *)(this + 0x2c) + 1;
      *(int *)(this + 0x24) = *(int *)(this + 0x24) + 1;
      iVar4 = iVar4 + 0x28;
    }
  }
  return *(undefined4 *)(this + 0x2c);
}


