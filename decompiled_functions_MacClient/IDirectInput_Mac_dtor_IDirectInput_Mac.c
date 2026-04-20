/*
 * Program: Battlefield 1942
 * Function: IDirectInput_Mac::~IDirectInput_Mac
 * Entry: 00010558
 * Naming: semantic
 */


/* IDirectInput_Mac::~IDirectInput_Mac() */

void __thiscall IDirectInput_Mac::~IDirectInput_Mac(IDirectInput_Mac *this)

{
  *(undefined ***)this = &PTR_QueryInterface_008f1588;
  if (DAT_0097e430 == this) {
    DAT_0097e430 = (IDirectInput_Mac *)0x0;
  }
  return;
}


