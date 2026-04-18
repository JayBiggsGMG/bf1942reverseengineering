// Function: FUN_0045ba80
// Address: 0045ba80


void FUN_0045ba80(char *param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  
  if (DAT_00973940 != (char *)0x0) {
    pcVar2 = DAT_00973940;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    pcVar3 = param_1;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    if ((int)(pcVar3 + ((int)pcVar2 - (int)(DAT_00973940 + 1)) + (1 - (int)(param_1 + 1))) <
        DAT_00973944) {
      pcVar2 = DAT_00973940 + ((int)pcVar2 - (int)(DAT_00973940 + 1));
      do {
        cVar1 = *param_1;
        param_1 = param_1 + 1;
        *pcVar2 = cVar1;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      pcVar2 = DAT_00973940 + -1;
      do {
        pcVar3 = pcVar2 + 1;
        pcVar2 = pcVar2 + 1;
      } while (*pcVar3 != '\0');
      *(undefined2 *)pcVar2 = DAT_008c529c;
    }
  }
  return;
}


