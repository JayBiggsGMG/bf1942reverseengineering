/*
 * Program: Battlefield 1942
 * Function: HFONT_Mac::~HFONT_Mac
 * Entry: 00026c90
 * Naming: semantic
 */


/* HFONT_Mac::~HFONT_Mac() */

void __thiscall HFONT_Mac::~HFONT_Mac(HFONT_Mac *this)

{
  *(undefined ***)this = &PTR_SelectObject_008f2328;
  HGDIOBJ_Mac::~HGDIOBJ_Mac((HGDIOBJ_Mac *)this);
  operator_delete(this);
  return;
}


