/*
 * Program: Battlefield 1942
 * Function: HPEN_Mac::~HPEN_Mac
 * Entry: 00026988
 * Naming: semantic
 */


/* HPEN_Mac::~HPEN_Mac() */

void __thiscall HPEN_Mac::~HPEN_Mac(HPEN_Mac *this)

{
  *(undefined ***)this = &PTR_SelectObject_008f233c;
  HGDIOBJ_Mac::~HGDIOBJ_Mac((HGDIOBJ_Mac *)this);
  operator_delete(this);
  return;
}


