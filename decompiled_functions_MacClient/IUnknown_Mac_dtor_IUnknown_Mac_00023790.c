/*
 * Program: Battlefield 1942
 * Function: IUnknown_Mac::~IUnknown_Mac
 * Entry: 00023790
 * Naming: semantic
 */


/* IUnknown_Mac::~IUnknown_Mac() */

void __thiscall IUnknown_Mac::~IUnknown_Mac(IUnknown_Mac *this)

{
  *(undefined **)this = &DAT_008f22f0;
  operator_delete(this);
  return;
}


