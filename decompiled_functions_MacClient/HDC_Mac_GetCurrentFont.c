/*
 * Program: Battlefield 1942
 * Function: HDC_Mac::GetCurrentFont
 * Entry: 00025e68
 * Naming: semantic
 */


/* HDC_Mac::GetCurrentFont() */

undefined4 __thiscall HDC_Mac::GetCurrentFont(HDC_Mac *this)

{
  undefined8 uVar1;
  byte bVar3;
  undefined2 uVar2;
  HFONT_Mac *this_00;
  undefined4 local_170;
  undefined4 local_16c;
  short local_168 [2];
  short local_164;
  int local_160;
  int local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined1 local_14c;
  undefined1 local_14b;
  undefined1 local_14a;
  undefined1 local_149;
  undefined1 local_148;
  undefined1 local_147;
  undefined1 local_146;
  undefined1 local_145;
  undefined1 auStack_144 [36];
  byte local_120 [256];
  undefined4 local_20;
  uint uStack_1c;
  longlong local_18;
  
  if (*(int *)(this + 0x10) == 0) {
    if (*(int *)(this + 0x14) == 0) {
      _memset(&local_160,0,0x3c);
      _GetGWorld(&local_170,&local_16c);
      uVar1 = _GetGWorldDevice(*(undefined4 *)(this + 0xc));
      _SetGWorld(*(undefined4 *)(this + 0xc),uVar1);
      _GetFontInfo(local_168);
      bVar3 = _GetPortTextFace(*(undefined4 *)(this + 0xc));
      uVar2 = _GetPortTextFont(*(undefined4 *)(this + 0xc));
      _GetFontName(uVar2,local_120);
      uStack_1c = (int)local_164 ^ 0x80000000;
      local_20 = 0x43300000;
      local_158 = 0;
      local_154 = 0;
      local_15c = (int)(((double)CONCAT44(0x43300000,uStack_1c) - 4503601774854144.0) * 0.75);
      local_18 = (longlong)local_15c;
      local_160 = (local_168[0] * 0x60) / 0x48;
      local_150 = 400;
      if (bVar3 == 1) {
        local_150 = 700;
      }
      local_14a = 0;
      local_14b = (undefined1)((ulonglong)(LZCOUNT(4 - (uint)bVar3) << 0x20) >> 0x25);
      local_14c = (undefined1)((ulonglong)(LZCOUNT(2 - (uint)bVar3) << 0x20) >> 0x25);
      local_149 = 1;
      local_148 = 0;
      local_147 = 0;
      local_146 = 0;
      local_145 = 0;
      if (0x1f < local_120[0]) {
        local_120[0] = 0x1f;
      }
      _p2cstrcpy(auStack_144,local_120);
      _SetGWorld(local_170,local_16c);
      this_00 = operator_new(0x10);
      if (this_00 != (HFONT_Mac *)0x0) {
        HFONT_Mac::HFONT_Mac(this_00,(tagLOGFONTA *)&local_160);
      }
      *(HFONT_Mac **)(this + 0x14) = this_00;
    }
    *(undefined4 *)(this + 0x10) = *(undefined4 *)(this + 0x14);
  }
  return *(undefined4 *)(this + 0x10);
}


