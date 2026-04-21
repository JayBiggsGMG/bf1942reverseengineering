/*
 * Program: Battlefield 1942
 * Function: HBRUSH_Mac::HBRUSH_Mac
 * Entry: 00026408
 * Naming: semantic
 */


/* HBRUSH_Mac::HBRUSH_Mac(int) */

void __thiscall HBRUSH_Mac::HBRUSH_Mac(HBRUSH_Mac *this,int param_1)

{
  longlong lVar1;
  
  lVar1 = (longlong)(int)this;
  HGDIOBJ_Mac::HGDIOBJ_Mac((HGDIOBJ_Mac *)this);
  *(undefined ***)this = &PTR_SelectObject_008f2350;
  if (param_1 == 3) {
    _GetQDGlobalsDarkGray(lVar1 + 8);
    *(undefined2 *)(this + 0x10) = 0;
    *(undefined2 *)(this + 0x12) = 0;
    *(undefined2 *)(this + 0x14) = 0;
    return;
  }
  if (param_1 < 3) {
    if (param_1 == 1) {
      _GetQDGlobalsLightGray(lVar1 + 8);
      *(undefined2 *)(this + 0x10) = 0;
      *(undefined2 *)(this + 0x12) = 0;
      *(undefined2 *)(this + 0x14) = 0;
      return;
    }
    if (0 < param_1) {
      _GetQDGlobalsGray(lVar1 + 8);
      *(undefined2 *)(this + 0x10) = 0;
      *(undefined2 *)(this + 0x12) = 0;
      *(undefined2 *)(this + 0x14) = 0;
      return;
    }
    if (-1 < param_1) {
      _GetQDGlobalsWhite(lVar1 + 8);
      *(undefined2 *)(this + 0x10) = 0;
      *(undefined2 *)(this + 0x12) = 0;
      *(undefined2 *)(this + 0x14) = 0;
      return;
    }
  }
  else {
    if (param_1 == 5) {
      _GetQDGlobalsWhite(lVar1 + 8);
      *(undefined2 *)(this + 0x10) = 0;
      *(undefined2 *)(this + 0x12) = 0;
      *(undefined2 *)(this + 0x14) = 0;
      return;
    }
    if (param_1 < 5) {
      _GetQDGlobalsBlack(lVar1 + 8);
      *(undefined2 *)(this + 0x10) = 0;
      *(undefined2 *)(this + 0x12) = 0;
      *(undefined2 *)(this + 0x14) = 0;
      return;
    }
  }
  _GetQDGlobalsBlack(lVar1 + 8);
  *(undefined2 *)(this + 0x10) = 0;
  *(undefined2 *)(this + 0x12) = 0;
  *(undefined2 *)(this + 0x14) = 0;
  return;
}


