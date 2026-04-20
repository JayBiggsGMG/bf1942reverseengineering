/*
 * Program: Battlefield 1942
 * Function: std::string::copy
 * Entry: 008a2488
 * Naming: semantic
 */


/* std::string::copy(char*, unsigned long, unsigned long) const */

size_t __thiscall std::string::copy(string *this,char *param_1,ulong param_2,ulong param_3)

{
  size_t sVar1;
  size_t *psVar2;
  uint uVar3;
  char *pcStack0000001c;
  ulong uStack00000020;
  uint local_50;
  string *local_4c;
  string *local_48;
  string *local_44;
  
  local_48 = this;
  if (((ulonglong)(byte)*this << 0x20) >> 0x27 == 0) {
    local_4c = this + 1;
    local_44 = this;
    uVar3 = (byte)*this & 0x7f;
  }
  else {
    local_4c = *(string **)(this + 8);
    uVar3 = *(uint *)(this + 4);
  }
  pcStack0000001c = param_1;
  uStack00000020 = param_2;
  if (uVar3 < param_3) {
    _fprintf((FILE *)&DAT_00950758,"basic_string::copy pos out of range");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  local_50 = uVar3 - param_3;
  if (uVar3 - param_3 < param_2) {
    psVar2 = &local_50;
  }
  else {
    psVar2 = &stack0x00000020;
  }
  local_4c = local_4c + param_3;
  sVar1 = *psVar2;
  _memcpy(param_1,local_4c,sVar1);
  return sVar1;
}


