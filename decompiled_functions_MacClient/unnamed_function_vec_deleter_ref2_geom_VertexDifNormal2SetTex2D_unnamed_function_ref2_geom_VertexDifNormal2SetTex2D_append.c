/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::ref2::geom::VertexDifNormal2SetTex2D,std::allocator<dice::ref2::geom::VertexDifNormal2SetTex2D>>::append
 * Entry: 00875128
 * Naming: semantic
 */


/* std::__vec_deleter<dice::ref2::geom::VertexDifNormal2SetTex2D,
   std::allocator<dice::ref2::geom::VertexDifNormal2SetTex2D> >::append(unsigned long,
   dice::ref2::geom::VertexDifNormal2SetTex2D const&, Metrowerks::int2type<1>) */

void std::
     __vec_deleter<dice::ref2::geom::VertexDifNormal2SetTex2D,std::allocator<dice::ref2::geom::VertexDifNormal2SetTex2D>>
     ::append(int *param_1,ulonglong param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  iVar8 = (int)param_2;
  if ((uint)param_1[2] < (uint)(param_1[1] + iVar8)) {
    append_realloc();
    return;
  }
  uVar1 = *param_3;
  uVar2 = param_3[1];
  puVar9 = (undefined4 *)(*param_1 + param_1[1] * 0x2c);
  uVar3 = param_3[2];
  uVar4 = param_3[3];
  uVar5 = param_3[4];
  uVar6 = param_3[5];
  uVar7 = param_3[6];
  uVar12 = *(undefined8 *)(param_3 + 7);
  uVar11 = *(undefined8 *)(param_3 + 9);
  if (iVar8 != 0) {
    uVar10 = (param_2 << 0x20) >> 0x22;
    if (uVar10 != 0) {
      do {
        *puVar9 = uVar1;
        puVar9[1] = uVar2;
        puVar9[2] = uVar3;
        puVar9[3] = uVar4;
        puVar9[4] = uVar5;
        puVar9[5] = uVar6;
        puVar9[6] = uVar7;
        *(undefined8 *)(puVar9 + 7) = uVar12;
        *(undefined8 *)(puVar9 + 9) = uVar11;
        puVar9[0xb] = uVar1;
        puVar9[0xc] = uVar2;
        puVar9[0xd] = uVar3;
        puVar9[0xe] = uVar4;
        puVar9[0xf] = uVar5;
        puVar9[0x10] = uVar6;
        puVar9[0x11] = uVar7;
        *(undefined8 *)(puVar9 + 0x12) = uVar12;
        *(undefined8 *)(puVar9 + 0x14) = uVar11;
        puVar9[0x16] = uVar1;
        puVar9[0x17] = uVar2;
        puVar9[0x18] = uVar3;
        puVar9[0x19] = uVar4;
        puVar9[0x1a] = uVar5;
        puVar9[0x1b] = uVar6;
        puVar9[0x1c] = uVar7;
        *(undefined8 *)(puVar9 + 0x1d) = uVar12;
        *(undefined8 *)(puVar9 + 0x1f) = uVar11;
        puVar9[0x21] = uVar1;
        puVar9[0x22] = uVar2;
        puVar9[0x23] = uVar3;
        puVar9[0x24] = uVar4;
        puVar9[0x25] = uVar5;
        puVar9[0x26] = uVar6;
        puVar9[0x27] = uVar7;
        *(undefined8 *)(puVar9 + 0x28) = uVar12;
        *(undefined8 *)(puVar9 + 0x2a) = uVar11;
        puVar9 = puVar9 + 0x2c;
        uVar10 = uVar10 - 1;
      } while (uVar10 != 0);
      uVar10 = param_2 & 3;
      param_2 = param_2 & 3;
      if (uVar10 == 0) goto LAB_00875278;
    }
    do {
      *puVar9 = uVar1;
      puVar9[1] = uVar2;
      puVar9[2] = uVar3;
      puVar9[3] = uVar4;
      puVar9[4] = uVar5;
      puVar9[5] = uVar6;
      puVar9[6] = uVar7;
      *(undefined8 *)(puVar9 + 7) = uVar12;
      *(undefined8 *)(puVar9 + 9) = uVar11;
      puVar9 = puVar9 + 0xb;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
LAB_00875278:
  param_1[1] = param_1[1] + iVar8;
  return;
}


