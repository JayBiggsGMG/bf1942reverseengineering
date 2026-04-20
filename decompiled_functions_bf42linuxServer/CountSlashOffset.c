// Original: CountSlashOffset
// Cleaned: CountSlashOffset
// Address: 0x08117C90


int CountSlashOffset(char *param_1,int param_2,int param_3)

{
  char *pcVar1;
  
  pcVar1 = param_1;
  if (param_3 != 0) {
    do {
      if (pcVar1 == param_1 + param_2) {
        if (param_3 != 0) {
          return -1;
        }
        break;
      }
      if (*pcVar1 == '\\') {
        param_3 = param_3 + -1;
      }
      pcVar1 = pcVar1 + 1;
    } while (param_3 != 0);
  }
  return (int)pcVar1 - (int)param_1;
}

