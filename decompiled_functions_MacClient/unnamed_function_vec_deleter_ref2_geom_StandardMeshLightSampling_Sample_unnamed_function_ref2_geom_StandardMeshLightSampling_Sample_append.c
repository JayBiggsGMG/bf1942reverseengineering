/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::ref2::geom::StandardMeshLightSampling::Sample,std::allocator<dice::ref2::geom::StandardMeshLightSampling::Sample>>::append
 * Entry: 00872844
 * Naming: semantic
 */


/* std::__vec_deleter<dice::ref2::geom::StandardMeshLightSampling::Sample,
   std::allocator<dice::ref2::geom::StandardMeshLightSampling::Sample> >::append(unsigned long,
   dice::ref2::geom::StandardMeshLightSampling::Sample const&, Metrowerks::int2type<1>) */

void std::
     __vec_deleter<dice::ref2::geom::StandardMeshLightSampling::Sample,std::allocator<dice::ref2::geom::StandardMeshLightSampling::Sample>>
     ::append(int *param_1,ulonglong param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  ulonglong uVar9;
  
  iVar7 = (int)param_2;
  if ((uint)param_1[2] < (uint)(param_1[1] + iVar7)) {
    append_realloc();
    return;
  }
  uVar1 = *param_3;
  uVar2 = param_3[1];
  uVar3 = param_3[2];
  uVar4 = param_3[3];
  puVar8 = (undefined4 *)(*param_1 + param_1[1] * 0x18);
  uVar5 = param_3[4];
  uVar6 = param_3[5];
  if (iVar7 != 0) {
    uVar9 = (param_2 << 0x20) >> 0x23;
    if (uVar9 != 0) {
      do {
        *puVar8 = uVar1;
        puVar8[1] = uVar2;
        puVar8[2] = uVar3;
        puVar8[3] = uVar4;
        puVar8[4] = uVar5;
        puVar8[5] = uVar6;
        puVar8[6] = uVar1;
        puVar8[7] = uVar2;
        puVar8[8] = uVar3;
        puVar8[9] = uVar4;
        puVar8[10] = uVar5;
        puVar8[0xb] = uVar6;
        puVar8[0xc] = uVar1;
        puVar8[0xd] = uVar2;
        puVar8[0xe] = uVar3;
        puVar8[0xf] = uVar4;
        puVar8[0x10] = uVar5;
        puVar8[0x11] = uVar6;
        puVar8[0x12] = uVar1;
        puVar8[0x13] = uVar2;
        puVar8[0x14] = uVar3;
        puVar8[0x15] = uVar4;
        puVar8[0x16] = uVar5;
        puVar8[0x17] = uVar6;
        puVar8[0x18] = uVar1;
        puVar8[0x19] = uVar2;
        puVar8[0x1a] = uVar3;
        puVar8[0x1b] = uVar4;
        puVar8[0x1c] = uVar5;
        puVar8[0x1d] = uVar6;
        puVar8[0x1e] = uVar1;
        puVar8[0x1f] = uVar2;
        puVar8[0x20] = uVar3;
        puVar8[0x21] = uVar4;
        puVar8[0x22] = uVar5;
        puVar8[0x23] = uVar6;
        puVar8[0x24] = uVar1;
        puVar8[0x25] = uVar2;
        puVar8[0x26] = uVar3;
        puVar8[0x27] = uVar4;
        puVar8[0x28] = uVar5;
        puVar8[0x29] = uVar6;
        puVar8[0x2a] = uVar1;
        puVar8[0x2b] = uVar2;
        puVar8[0x2c] = uVar3;
        puVar8[0x2d] = uVar4;
        puVar8[0x2e] = uVar5;
        puVar8[0x2f] = uVar6;
        puVar8 = puVar8 + 0x30;
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
      uVar9 = param_2 & 7;
      param_2 = param_2 & 7;
      if (uVar9 == 0) goto LAB_008729a8;
    }
    do {
      *puVar8 = uVar1;
      puVar8[1] = uVar2;
      puVar8[2] = uVar3;
      puVar8[3] = uVar4;
      puVar8[4] = uVar5;
      puVar8[5] = uVar6;
      puVar8 = puVar8 + 6;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
LAB_008729a8:
  param_1[1] = param_1[1] + iVar7;
  return;
}


