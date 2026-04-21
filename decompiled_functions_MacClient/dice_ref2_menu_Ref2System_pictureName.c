/*
 * Program: Battlefield 1942
 * Function: dice::ref2::menu::Ref2System::pictureName
 * Entry: 0033eb64
 * Naming: semantic
 */


/* dice::ref2::menu::Ref2System::pictureName(int) */

ulonglong __thiscall dice::ref2::menu::Ref2System::pictureName(Ref2System *this,int param_1)

{
  if (param_1 == 0) {
    return 0;
  }
  if (((ulonglong)*(byte *)(param_1 + 0x18) << 0x20) >> 0x27 == 0) {
    return (longlong)param_1 + 0x19;
  }
  return (ulonglong)*(uint *)(param_1 + 0x20);
}


