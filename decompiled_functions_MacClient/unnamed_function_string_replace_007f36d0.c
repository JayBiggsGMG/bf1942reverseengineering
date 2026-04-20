/*
 * Program: Battlefield 1942
 * Function: std::string::replace
 * Entry: 007f36d0
 * Naming: semantic
 */


/* std::string::replace(unsigned long, unsigned long, unsigned long, char) */

string * __thiscall
std::string::replace(string *this,ulong param_1,ulong param_2,ulong param_3,char param_4)

{
  uint uVar1;
  longlong lVar2;
  uint *puVar3;
  void *pvVar4;
  int iVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  string *psVar10;
  ulong uStack00000020;
  uint local_50 [20];
  ulong uVar5;
  
  lVar2 = -(((ulonglong)(byte)*this << 0x20) >> 0x27) << 0x20;
  if (lVar2 < 0) {
    psVar10 = *(string **)(this + 8);
    uVar7 = (ulonglong)*(uint *)(this + 4);
    uVar8 = (ulonglong)*(uint *)this & 0x7fffffff;
  }
  else {
    uVar7 = (ulonglong)(byte)*this & 0x7f;
    psVar10 = this + 1;
    uVar8 = 0xb;
  }
  uStack00000020 = param_2;
  if (uVar7 < param_1) {
    _fprintf((FILE *)&DAT_00950758,"basic_string: out_of_range");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  local_50[0] = (int)uVar7 - param_1;
  puVar3 = &stack0x00000020;
  if (local_50[0] < param_2) {
    puVar3 = local_50;
  }
  uVar1 = *puVar3;
  if ((param_3 < 0x7fffffff) &&
     (uVar9 = uVar7 - uVar1,
     (uVar9 & 0xffffffff) <= (-(longlong)(int)param_3 - 0x80000002U & 0xffffffff))) {
    uVar9 = (longlong)(int)param_3 + uVar9;
    uVar7 = uVar7 - ((longlong)(int)param_1 + (ulonglong)uVar1);
    iVar6 = (int)uVar9;
    if ((uVar9 & 0xffffffff) < uVar8) {
      if ((uVar7 & 0xffffffff) != 0) {
        _memmove(psVar10 + param_3 + param_1,psVar10 + uVar1 + param_1,(size_t)uVar7);
      }
      _memset(psVar10 + param_1,(uint)(byte)param_4,param_3);
      psVar10[iVar6] = DAT_008f2e19;
      if (lVar2 < 0) {
        *(int *)(this + 4) = iVar6;
      }
      else {
        *this = (string)((byte)uVar9 & 0x7f | (byte)*this & 0x80);
      }
    }
    else {
      uVar8 = uVar8 + 0xf;
      while( true ) {
        if ((uVar9 + 1 & 0xffffffff) <= (uVar8 & 0xfffffff0)) break;
        uVar8 = (uVar8 & 0x7ffffff0) * 2 + 0xf & 0xffffffff;
      }
      uVar5 = (ulong)(uVar8 & 0xfffffff0);
      pvVar4 = operator_new(uVar5);
      if (pvVar4 == (void *)0x0) {
        _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
        _abort();
      }
      if (param_1 != 0) {
        _memcpy(pvVar4,psVar10,param_1);
      }
      _memset((void *)((int)pvVar4 + param_1),(uint)(byte)param_4,param_3);
      if ((uVar7 & 0xffffffff) != 0) {
        _memcpy((void *)((int)((int)pvVar4 + param_1) + param_3),psVar10 + uVar1 + param_1,
                (size_t)uVar7);
      }
      *(undefined1 *)((int)pvVar4 + iVar6) = DAT_008f2e18;
      if (lVar2 < 0) {
        operator_delete(psVar10);
      }
      else {
        *this = (string)((byte)*this & 0x7f | 0x80);
      }
      *(void **)(this + 8) = pvVar4;
      *(int *)(this + 4) = iVar6;
      *(ulong *)this = uVar5 & 0x7fffffff | *(uint *)this & 0x80000000;
    }
    return this;
  }
  _fprintf((FILE *)&DAT_00950758,"basic_string: length_error");
                    /* WARNING: Subroutine does not return */
  _abort();
}


