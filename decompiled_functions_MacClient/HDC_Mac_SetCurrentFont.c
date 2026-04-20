/*
 * Program: Battlefield 1942
 * Function: HDC_Mac::SetCurrentFont
 * Entry: 00026038
 * Naming: semantic
 */


/* HDC_Mac::SetCurrentFont(HFONT_Mac*) */

void HDC_Mac::SetCurrentFont(HFONT_Mac *param_1)

{
  undefined8 uVar1;
  int in_r4;
  undefined8 in_r5;
  undefined4 local_120;
  undefined4 local_11c;
  undefined1 auStack_118 [256];
  undefined4 local_18;
  uint uStack_14;
  
  *(int *)(param_1 + 0x10) = in_r4;
  _GetGWorld(&local_120,&local_11c);
  uVar1 = _GetGWorldDevice(*(undefined4 *)(param_1 + 0xc));
  _SetGWorld(*(undefined4 *)(param_1 + 0xc),uVar1);
  if (in_r4 == 0) {
    _TextFont(0);
    _TextFace(0);
    _TextSize(0);
  }
  else {
    _TextFont(*(undefined2 *)(in_r4 + 8));
    _TextFace(*(undefined1 *)(in_r4 + 10));
    _TextSize(*(undefined2 *)(in_r4 + 0xc));
  }
  if (*(int *)(param_1 + 0x3c) != 0) {
    _GetFontName(*(undefined2 *)(in_r4 + 8),auStack_118);
    _p2cstrcpy(auStack_118,auStack_118);
    local_18 = 0x43300000;
    uStack_14 = (int)*(short *)(in_r4 + 0xc) ^ 0x80000000;
    _CGContextSelectFont
              ((double)(float)((double)CONCAT44(0x43300000,uStack_14) - 4503601774854144.0),
               *(undefined4 *)(param_1 + 0x3c),auStack_118,in_r5,1);
  }
  _SetGWorld(local_120,local_11c);
  return;
}


