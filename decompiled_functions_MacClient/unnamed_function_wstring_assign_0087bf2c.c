/*
 * Program: Battlefield 1942
 * Function: std::wstring::assign
 * Entry: 0087bf2c
 * Naming: semantic
 */


/* std::wstring::assign(std::wstring const&) */

void __thiscall std::wstring::assign(wstring *this,wstring *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  longlong lVar3;
  wstring *pwVar4;
  
  lVar3 = -(((ulonglong)(byte)*this << 0x20) >> 0x27) << 0x20;
  if ((lVar3 < 0) || (((ulonglong)(byte)*param_1 << 0x20) >> 0x27 != 0)) {
    if (lVar3 < 0) {
      pwVar4 = *(wstring **)(this + 4);
    }
    else {
      pwVar4 = (wstring *)((byte)*this & 0x7f);
    }
    replace((ulong)this,0,pwVar4);
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)this = *(undefined4 *)param_1;
    uVar2 = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(this + 4) = uVar1;
    *(undefined4 *)(this + 8) = uVar2;
  }
  return;
}


