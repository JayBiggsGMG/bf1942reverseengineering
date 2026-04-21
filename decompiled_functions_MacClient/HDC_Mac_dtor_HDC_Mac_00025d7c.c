/*
 * Program: Battlefield 1942
 * Function: HDC_Mac::~HDC_Mac
 * Entry: 00025d7c
 * Naming: semantic
 */


/* HDC_Mac::~HDC_Mac() */

void __thiscall HDC_Mac::~HDC_Mac(HDC_Mac *this)

{
  *(undefined ***)this = &PTR__HDC_Mac_008f2368;
  if (*(HGDIOBJ_Mac **)(this + 0x14) != (HGDIOBJ_Mac *)0x0) {
    HGDIOBJ_Mac::Delete(*(HGDIOBJ_Mac **)(this + 0x14));
  }
  if (*(HGDIOBJ_Mac **)(this + 0x1c) != (HGDIOBJ_Mac *)0x0) {
    HGDIOBJ_Mac::Delete(*(HGDIOBJ_Mac **)(this + 0x1c));
  }
  if (*(HGDIOBJ_Mac **)(this + 0x2c) != (HGDIOBJ_Mac *)0x0) {
    HGDIOBJ_Mac::Delete(*(HGDIOBJ_Mac **)(this + 0x2c));
  }
  if (*(int *)(this + 0x3c) != 0) {
    _CGContextRelease();
  }
  operator_delete(this);
  return;
}


