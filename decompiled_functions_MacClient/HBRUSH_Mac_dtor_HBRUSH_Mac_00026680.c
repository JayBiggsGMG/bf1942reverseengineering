/*
 * Program: Battlefield 1942
 * Function: HBRUSH_Mac::~HBRUSH_Mac
 * Entry: 00026680
 * Naming: semantic
 */


/* HBRUSH_Mac::~HBRUSH_Mac() */

void __thiscall HBRUSH_Mac::~HBRUSH_Mac(HBRUSH_Mac *this)

{
  *(undefined ***)this = &PTR_SelectObject_008f2350;
  HGDIOBJ_Mac::~HGDIOBJ_Mac((HGDIOBJ_Mac *)this);
  operator_delete(this);
  return;
}


