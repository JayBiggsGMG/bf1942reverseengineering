/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::HeightMap::subArea
 * Entry: 00304aa8
 * Naming: semantic
 */


/* dice::ref2::geom::HeightMap::subArea(float, float, dice::ref2::geom::IHeightMap const&, float) */

void dice::ref2::geom::HeightMap::subArea
               (float param_1,float param_2,IHeightMap *param_3,float param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *in_r6;
  ushort *puVar5;
  ushort *puVar6;
  int iVar7;
  double dVar9;
  double dVar10;
  undefined8 local_48;
  int iVar8;
  
  dVar9 = (double)param_4;
  uVar2 = *(uint *)(param_3 + 0x28);
  iVar8 = 0;
  iVar7 = 0;
  dVar10 = 4503599627370496.0;
  while( true ) {
    iVar4 = (**(code **)(*in_r6 + 0x18))(in_r6);
    if (iVar4 <= iVar7) break;
    puVar5 = (ushort *)
             (*(int *)(param_3 + 0x2c) +
             (((int)param_1 & uVar2) + *(int *)(param_3 + 0x1c) * (iVar8 + ((int)param_2 & uVar2)))
             * 2);
    iVar4 = (**(code **)(*in_r6 + 0x14))(in_r6);
    iVar3 = (**(code **)(*in_r6 + 0x20))(in_r6);
    puVar6 = (ushort *)(iVar3 + iVar7 * iVar4 * 2);
    iVar4 = 0;
    while( true ) {
      iVar3 = (**(code **)(*in_r6 + 0x14))(in_r6);
      if (iVar3 <= iVar4) break;
      local_48 = (double)CONCAT44(0x43300000,(uint)*puVar6);
      uVar1 = (uint)((double)(float)(local_48 - dVar10) * dVar9);
      if ((longlong)((ulonglong)*puVar5 - ((ulonglong)uVar1 & 0xffff)) < 1) {
        *puVar5 = 0;
      }
      else {
        *puVar5 = *puVar5 - (short)uVar1;
      }
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
      iVar4 = iVar4 + 1;
    }
    iVar8 = iVar8 + 1;
    iVar7 = iVar7 + 1;
  }
  return;
}


