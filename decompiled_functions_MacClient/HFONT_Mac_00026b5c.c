/*
 * Program: Battlefield 1942
 * Function: HFONT_Mac::HFONT_Mac
 * Entry: 00026b5c
 * Naming: semantic
 */


/* HFONT_Mac::HFONT_Mac(int) */

void __thiscall HFONT_Mac::HFONT_Mac(HFONT_Mac *this,int param_1)

{
  HGDIOBJ_Mac::HGDIOBJ_Mac((HGDIOBJ_Mac *)this);
  *(undefined ***)this = &PTR_SelectObject_008f2328;
  if (param_1 != 0xf) {
    if (param_1 < 0xf) {
      if (0xb < param_1) {
LAB_00026bc8:
        Initialize(this,0xc,400,0,0,0,"Arial");
        return;
      }
      if (9 < param_1) {
LAB_00026bf0:
        Initialize(this,0xc,400,0,0,0,"Monaco");
        return;
      }
    }
    else {
      if (param_1 == 0x11) goto LAB_00026bc8;
      if (param_1 < 0x11) goto LAB_00026bf0;
    }
  }
  Initialize(this,0xc,400,0,0,0,"Arial");
  return;
}


