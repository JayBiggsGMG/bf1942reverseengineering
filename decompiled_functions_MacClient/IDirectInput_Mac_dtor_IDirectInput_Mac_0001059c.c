/*
 * Program: Battlefield 1942
 * Function: IDirectInput_Mac::~IDirectInput_Mac
 * Entry: 0001059c
 * Naming: semantic
 */


/* IDirectInput_Mac::~IDirectInput_Mac() */

void __thiscall IDirectInput_Mac::~IDirectInput_Mac(IDirectInput_Mac *this)

{
  *(undefined ***)this = &PTR_QueryInterface_008f1588;
  if (DAT_0097e430 == this) {
    DAT_0097e430 = (IDirectInput_Mac *)0x0;
  }
  operator_delete(this);
  return;
}


