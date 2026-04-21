/*
 * Program: Battlefield 1942
 * Function: std::ctype<wchar_t>::do_widen
 * Entry: 007a01c8
 * Naming: semantic
 */


/* std::ctype<wchar_t>::do_widen(char const*, char const*, wchar_t*) const */

char * __thiscall
std::ctype<wchar_t>::do_widen(ctype<wchar_t> *this,char *param_1,char *param_2,wchar_t *param_3)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  ulonglong uVar4;
  
  uVar3 = (int)param_2 - (int)param_1;
  if (param_1 < param_2) {
    uVar4 = ((ulonglong)uVar3 << 0x20) >> 0x23;
    if (uVar4 != 0) {
      do {
        *(int *)param_3 = (int)*param_1;
        *(int *)(param_3 + 2) = (int)param_1[1];
        *(int *)(param_3 + 4) = (int)param_1[2];
        *(int *)(param_3 + 6) = (int)param_1[3];
        *(int *)(param_3 + 8) = (int)param_1[4];
        *(int *)(param_3 + 10) = (int)param_1[5];
        *(int *)(param_3 + 0xc) = (int)param_1[6];
        pcVar2 = param_1 + 7;
        param_1 = param_1 + 8;
        *(int *)(param_3 + 0xe) = (int)*pcVar2;
        param_3 = param_3 + 0x10;
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0);
      uVar3 = uVar3 & 7;
      if (uVar3 == 0) {
        return param_2;
      }
    }
    do {
      cVar1 = *param_1;
      param_1 = param_1 + 1;
      *(int *)param_3 = (int)cVar1;
      param_3 = param_3 + 2;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  return param_2;
}


