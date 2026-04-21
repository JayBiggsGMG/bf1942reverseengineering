/*
 * Program: Battlefield 1942
 * Function: std::wstringbuf::overflow
 * Entry: 008a5fac
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x008a6000) */
/* std::wstringbuf::overflow(wchar_t) */

wchar_t __thiscall std::wstringbuf::overflow(wstringbuf *this,wchar_t param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  wstringbuf *pwVar5;
  
  if (((byte)this[0x24] & 0x10) == 0) {
    param_1 = L'\xffff';
  }
  else if (param_1 == L'\xffff') {
    param_1 = L'\0';
  }
  else if (*(uint *)(this + 0x14) < *(uint *)(this + 0x18)) {
    **(int **)(this + 0x14) = (int)param_1;
    iVar4 = *(int *)(this + 0x14);
    *(uint *)(this + 0x14) = iVar4 + 4U;
    if (*(uint *)(this + 0x28) < iVar4 + 4U) {
      *(undefined4 *)(this + 0x28) = *(undefined4 *)(this + 0x14);
    }
    if ((((byte)this[0x24] & 8) != 0) && (*(uint *)(this + 0xc) < *(uint *)(this + 0x14))) {
      *(undefined4 *)(this + 4) = *(undefined4 *)(this + 4);
      *(undefined4 *)(this + 8) = *(undefined4 *)(this + 8);
      *(undefined4 *)(this + 0xc) = *(undefined4 *)(this + 0x14);
    }
  }
  else {
    uVar3 = *(int *)(this + 8) - *(int *)(this + 4);
    uVar1 = *(int *)(this + 0x14) - *(int *)(this + 0x10);
    uVar2 = *(int *)(this + 0x28) - *(int *)(this + 0x10);
    iVar4 = ((int)uVar1 >> 2) + (uint)((int)uVar1 < 0 && (uVar1 & 3) != 0) + 1;
    wstring::operator+=((wstring *)(this + 0x2c),param_1);
    if ((longlong)(-(((ulonglong)(byte)this[0x2c] << 0x20) >> 0x27) << 0x20) < 0) {
      uVar1 = *(uint *)(this + 0x2c) & 0x7fffffff;
    }
    else {
      uVar1 = 2;
    }
    wstring::resize((wstring *)(this + 0x2c),uVar1 - 1,L'\0');
    if ((longlong)(-(((ulonglong)(byte)this[0x2c] << 0x20) >> 0x27) << 0x20) < 0) {
      pwVar5 = *(wstringbuf **)(this + 0x34);
    }
    else {
      pwVar5 = this + 0x30;
    }
    if (((byte)this[0x24] & 8) != 0) {
      *(wstringbuf **)(this + 4) = pwVar5;
      *(wstringbuf **)(this + 8) =
           pwVar5 + (((int)uVar3 >> 2) + (uint)((int)uVar3 < 0 && (uVar3 & 3) != 0)) * 4;
      *(wstringbuf **)(this + 0xc) = pwVar5 + iVar4 * 4;
    }
    if ((longlong)(-(((ulonglong)(byte)this[0x2c] << 0x20) >> 0x27) << 0x20) < 0) {
      uVar1 = *(uint *)(this + 0x30);
    }
    else {
      uVar1 = (byte)this[0x2c] & 0x7f;
    }
    *(wstringbuf **)(this + 0x14) = pwVar5;
    *(wstringbuf **)(this + 0x10) = pwVar5;
    *(wstringbuf **)(this + 0x18) = pwVar5 + uVar1 * 4;
    uVar3 = *(int *)(this + 0x14) + iVar4 * 4;
    *(uint *)(this + 0x14) = uVar3;
    uVar1 = *(int *)(this + 0x10) +
            (((int)uVar2 >> 2) + (uint)((int)uVar2 < 0 && (uVar2 & 3) != 0)) * 4;
    *(uint *)(this + 0x28) = uVar1;
    if (uVar1 < uVar3) {
      *(undefined4 *)(this + 0x28) = *(undefined4 *)(this + 0x14);
    }
  }
  return param_1;
}


