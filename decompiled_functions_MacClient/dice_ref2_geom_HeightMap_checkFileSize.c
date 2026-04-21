/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::HeightMap::checkFileSize
 * Entry: 00307258
 * Naming: semantic
 */


/* dice::ref2::geom::HeightMap::checkFileSize(int, int*, int*) */

undefined8 __thiscall
dice::ref2::geom::HeightMap::checkFileSize(HeightMap *this,int param_1,int *param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  while( true ) {
    iVar1 = 1 << (uVar2 & 0x3f);
    if (0xfff < iVar1) {
      return 0;
    }
    if (param_1 == iVar1 * iVar1) break;
    if (param_1 == iVar1 * iVar1 * 2) {
      *param_3 = 0x10;
      *param_2 = iVar1;
      *(uint *)(this + 0x24) = uVar2;
      *(int *)(this + 0x28) = iVar1 + -1;
      return 1;
    }
    uVar2 = uVar2 + 1;
  }
  *param_3 = 8;
  *param_2 = iVar1;
  *(uint *)(this + 0x24) = uVar2;
  *(int *)(this + 0x28) = iVar1 + -1;
  return 1;
}


