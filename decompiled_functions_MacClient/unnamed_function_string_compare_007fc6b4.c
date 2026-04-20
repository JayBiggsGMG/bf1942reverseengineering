/*
 * Program: Battlefield 1942
 * Function: std::string::compare
 * Entry: 007fc6b4
 * Naming: semantic
 */


/* std::string::compare(unsigned long, unsigned long, char const*, unsigned long) const */

ulonglong __thiscall
std::string::compare(string *this,ulong param_1,ulong param_2,char *param_3,ulong param_4)

{
  ulonglong uVar1;
  uint *puVar2;
  size_t *psVar3;
  int iVar5;
  ulonglong uVar4;
  string *psVar6;
  ulong uStack00000020;
  ulong uStack00000028;
  uint local_20;
  uint local_1c [7];
  
  if (((ulonglong)(byte)*this << 0x20) >> 0x27 == 0) {
    uVar1 = (ulonglong)(byte)*this & 0x7f;
    psVar6 = this + 1;
  }
  else {
    psVar6 = *(string **)(this + 8);
    uVar1 = (ulonglong)*(uint *)(this + 4);
  }
  uStack00000020 = param_2;
  uStack00000028 = param_4;
  if (uVar1 < param_1) {
    _fprintf((FILE *)&DAT_00950758,"string compare: pos > len");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  local_1c[0] = (int)uVar1 - param_1;
  puVar2 = local_1c;
  if (param_2 < local_1c[0]) {
    puVar2 = &stack0x00000020;
  }
  local_20 = *puVar2;
  psVar3 = &local_20;
  if (param_4 < *puVar2) {
    psVar3 = &stack0x00000028;
  }
  iVar5 = _memcmp(psVar6 + param_1,param_3,*psVar3);
  uVar1 = (ulonglong)iVar5;
  if (iVar5 == 0) {
    uVar4 = (ulonglong)uStack00000028;
    uVar1 = (ulonglong)local_20;
    if (uVar1 < uVar4) {
      uVar1 = 0xffffffffffffffff;
    }
    else {
      uVar1 = ((uVar4 - uVar1 | uVar1 - uVar4) << 0x20) >> 0x3f;
    }
  }
  return uVar1;
}


