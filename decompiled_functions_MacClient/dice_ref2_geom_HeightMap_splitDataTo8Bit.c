/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::HeightMap::splitDataTo8Bit
 * Entry: 003075dc
 * Naming: semantic
 */


/* dice::ref2::geom::HeightMap::splitDataTo8Bit(unsigned char**, unsigned char**) */

undefined8 __thiscall
dice::ref2::geom::HeightMap::splitDataTo8Bit(HeightMap *this,uchar **param_1,uchar **param_2)

{
  undefined2 uVar1;
  uchar *puVar3;
  undefined8 uVar2;
  undefined2 *puVar4;
  uchar *puVar5;
  int iVar6;
  int iVar7;
  
  puVar3 = operator_new__(*(int *)(this + 0x1c) * *(int *)(this + 0x20));
  *param_1 = puVar3;
  if (puVar3 == (uchar *)0x0) {
    uVar2 = 0;
  }
  else {
    puVar3 = operator_new__(*(int *)(this + 0x1c) * *(int *)(this + 0x20));
    *param_2 = puVar3;
    if (puVar3 == (uchar *)0x0) {
      operator_delete__(*param_1);
      uVar2 = 0;
    }
    else {
      for (iVar6 = 0; iVar6 < *(int *)(this + 0x20); iVar6 = iVar6 + 1) {
        iVar7 = iVar6 * *(int *)(this + 0x1c);
        puVar4 = (undefined2 *)(*(int *)(this + 0x2c) + iVar7 * 2);
        puVar5 = *param_1 + iVar7;
        puVar3 = *param_2 + iVar7;
        for (iVar7 = 0; iVar7 < *(int *)(this + 0x1c); iVar7 = iVar7 + 1) {
          *puVar5 = (uchar)((ushort)*puVar4 >> 8);
          puVar5 = puVar5 + 1;
          uVar1 = *puVar4;
          puVar4 = puVar4 + 1;
          *puVar3 = (uchar)uVar1;
          puVar3 = puVar3 + 1;
        }
      }
      uVar2 = 1;
    }
  }
  return uVar2;
}


