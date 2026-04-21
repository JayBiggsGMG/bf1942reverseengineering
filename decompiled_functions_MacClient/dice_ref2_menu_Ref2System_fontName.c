/*
 * Program: Battlefield 1942
 * Function: dice::ref2::menu::Ref2System::fontName
 * Entry: 0033ea48
 * Naming: semantic
 */


/* dice::ref2::menu::Ref2System::fontName(int) */

ulonglong __thiscall dice::ref2::menu::Ref2System::fontName(Ref2System *this,int param_1)

{
  if (param_1 == 0) {
    return 0;
  }
  if (((ulonglong)*(byte *)(param_1 + 4) << 0x20) >> 0x27 == 0) {
    return (longlong)param_1 + 5;
  }
  return (ulonglong)*(uint *)(param_1 + 0xc);
}


