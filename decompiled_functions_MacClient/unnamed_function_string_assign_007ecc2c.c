/*
 * Program: Battlefield 1942
 * Function: std::string::assign
 * Entry: 007ecc2c
 * Naming: semantic
 */


/* std::string::assign(std::string const&) */

void __thiscall std::string::assign(string *this,string *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  longlong lVar3;
  string *psVar4;
  
  lVar3 = -(((ulonglong)(byte)*this << 0x20) >> 0x27) << 0x20;
  if ((lVar3 < 0) || (((ulonglong)(byte)*param_1 << 0x20) >> 0x27 != 0)) {
    if (lVar3 < 0) {
      psVar4 = *(string **)(this + 4);
    }
    else {
      psVar4 = (string *)((byte)*this & 0x7f);
    }
    replace((ulong)this,0,psVar4);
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


