// Function: FUN_004611d0
// Address: 004611d0


void __thiscall FUN_004611d0(int param_1,int param_2,int param_3,int param_4)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  char *lpString;
  
  if (*(char *)(DAT_00971eac + 0x2dc) == '\0') {
    if (*(char *)(param_1 + 0x28) != '\0') {
      lpString = (char *)(param_4 + 4);
      pcVar3 = lpString;
      if (0xf < *(uint *)(param_4 + 0x18)) {
        pcVar3 = *(char **)lpString;
      }
      pcVar1 = pcVar3 + 1;
      do {
        cVar2 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar2 != '\0');
      if (0xf < *(uint *)(param_4 + 0x18)) {
        lpString = *(char **)lpString;
      }
      TextOutA(*(HDC *)(param_1 + 0x10),param_2 + 0xd,param_3 + 0x1e,lpString,
               (int)pcVar3 - (int)pcVar1);
    }
    return;
  }
  (**(code **)(**(int **)(param_1 + 8) + 0x10))((float)param_2,(float)param_3,param_4);
  return;
}


