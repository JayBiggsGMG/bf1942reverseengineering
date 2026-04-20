/*
 * Program: Battlefield 1942
 * Function: std::wstringbuf::pbackfail
 * Entry: 008a62a0
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x008a62e8) */
/* std::wstringbuf::pbackfail(wchar_t) */

wchar_t __thiscall std::wstringbuf::pbackfail(wstringbuf *this,wchar_t param_1)

{
  int iVar1;
  
  if (*(uint *)(this + 4) < *(uint *)(this + 8)) {
    if (param_1 == L'\xffff') {
      *(int *)(this + 8) = *(int *)(this + 8) + -4;
      param_1 = L'\0';
    }
    else if ((((byte)this[0x24] & 0x10) == 0) && ((int)param_1 != *(int *)(*(int *)(this + 8) + -4))
            ) {
      param_1 = L'\xffff';
    }
    else {
      iVar1 = *(int *)(this + 8);
      *(int *)(this + 8) = iVar1 + -4;
      *(int *)(iVar1 + -4) = (int)param_1;
    }
  }
  else {
    param_1 = L'\xffff';
  }
  return param_1;
}


