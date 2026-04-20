/*
 * Program: Battlefield 1942
 * Function: std::wstring::compare
 * Entry: 008a0654
 * Naming: semantic
 */


/* std::wstring::compare(unsigned long, unsigned long, wchar_t const*, unsigned long) const */

int __thiscall
std::wstring::compare(wstring *this,ulong param_1,ulong param_2,wchar_t *param_3,ulong param_4)

{
  int iVar1;
  uint *puVar2;
  size_t *psVar3;
  uint uVar4;
  ulong uStack00000020;
  wchar_t *pwStack00000024;
  ulong uStack00000028;
  uint local_6c;
  size_t local_68;
  uint local_64;
  wstring *local_60;
  wstring *local_5c;
  wstring *local_58;
  wstring *local_54;
  wstring *local_50;
  wstring *local_4c;
  
  local_5c = this;
  if (((ulonglong)(byte)*this << 0x20) >> 0x27 == 0) {
    local_60 = this + 4;
    local_50 = this;
    uVar4 = (byte)*this & 0x7f;
    local_58 = this;
    local_54 = local_60;
  }
  else {
    local_60 = *(wstring **)(this + 8);
    uVar4 = *(uint *)(this + 4);
    local_4c = local_60;
  }
  uStack00000020 = param_2;
  pwStack00000024 = param_3;
  uStack00000028 = param_4;
  if (param_1 <= uVar4) {
    local_64 = uVar4 - param_1;
    if (param_2 < uVar4 - param_1) {
      puVar2 = &stack0x00000020;
    }
    else {
      puVar2 = &local_64;
    }
    local_6c = *puVar2;
    if (param_4 < *puVar2) {
      psVar3 = &stack0x00000028;
    }
    else {
      psVar3 = &local_6c;
    }
    local_68 = *psVar3;
    local_60 = local_60 + param_1 * 4;
    iVar1 = _wmemcmp((wchar_t *)local_60,param_3,local_68);
    if (iVar1 == 0) {
      if (local_6c < uStack00000028) {
        iVar1 = -1;
      }
      else if (local_6c == uStack00000028) {
        iVar1 = 0;
      }
      else {
        iVar1 = 1;
      }
    }
    return iVar1;
  }
  _fprintf((FILE *)&DAT_00950758,"string compare: pos > len");
                    /* WARNING: Subroutine does not return */
  _abort();
}


