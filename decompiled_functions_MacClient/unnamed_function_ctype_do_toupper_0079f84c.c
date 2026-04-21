/*
 * Program: Battlefield 1942
 * Function: std::ctype<char>::do_toupper
 * Entry: 0079f84c
 * Naming: semantic
 */


/* std::ctype<char>::do_toupper(char*, char const*) const */

char * __thiscall std::ctype<char>::do_toupper(ctype<char> *this,char *param_1,char *param_2)

{
  uint uVar1;
  ulonglong uVar2;
  
  uVar1 = (int)param_2 - (int)param_1;
  if (param_1 < param_2) {
    uVar2 = ((ulonglong)uVar1 << 0x20) >> 0x23;
    if (uVar2 != 0) {
      do {
        *param_1 = *(byte *)(*(int *)(this + 0x10) + (uint)(byte)*param_1);
        param_1[1] = *(byte *)(*(int *)(this + 0x10) + (uint)(byte)param_1[1]);
        param_1[2] = *(byte *)(*(int *)(this + 0x10) + (uint)(byte)param_1[2]);
        param_1[3] = *(byte *)(*(int *)(this + 0x10) + (uint)(byte)param_1[3]);
        param_1[4] = *(byte *)(*(int *)(this + 0x10) + (uint)(byte)param_1[4]);
        param_1[5] = *(byte *)(*(int *)(this + 0x10) + (uint)(byte)param_1[5]);
        param_1[6] = *(byte *)(*(int *)(this + 0x10) + (uint)(byte)param_1[6]);
        param_1[7] = *(byte *)(*(int *)(this + 0x10) + (uint)(byte)param_1[7]);
        param_1 = param_1 + 8;
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
      uVar1 = uVar1 & 7;
      if (uVar1 == 0) {
        return param_2;
      }
    }
    do {
      *param_1 = *(byte *)(*(int *)(this + 0x10) + (uint)(byte)*param_1);
      param_1 = param_1 + 1;
      uVar1 = uVar1 - 1;
    } while (uVar1 != 0);
  }
  return param_2;
}


