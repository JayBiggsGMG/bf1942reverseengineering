// Original: checkFileSize
// Cleaned: checkFileSize
// Address: 0x08395BB0


/* dice::ref2::geom::HeightMap::checkFileSize(int, int*, int*) */

undefined4 __thiscall
dice::ref2::geom::HeightMap::checkFileSize(HeightMap *this,int param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  do {
    iVar2 = 1 << ((byte)iVar1 & 0x1f);
    if (param_1 == iVar2 * iVar2) {
      *param_3 = 8;
LAB_08395bf2:
      *param_2 = iVar2;
      *(int *)(this + 0x28) = iVar2 + -1;
      *(int *)(this + 0x24) = iVar1;
      return 1;
    }
    if (param_1 == iVar2 * iVar2 * 2) {
      *param_3 = 0x10;
      goto LAB_08395bf2;
    }
    iVar1 = iVar1 + 1;
    if (0xfff < 1 << ((byte)iVar1 & 0x1f)) {
      return 0;
    }
  } while( true );
}

