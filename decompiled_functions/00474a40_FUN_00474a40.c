// Function: FUN_00474a40
// Address: 00474a40


char * __fastcall FUN_00474a40(char *param_1)

{
  char in_AL;
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  bool bVar4;
  
  if (param_1 != (char *)0x0) {
    DAT_00977fc0 = param_1;
  }
  cVar2 = *DAT_00977fc0;
  pcVar1 = DAT_00977fc0;
  if (cVar2 != '\0') {
    do {
      if (cVar2 == in_AL) break;
      cVar2 = pcVar1[1];
      pcVar1 = pcVar1 + 1;
    } while (cVar2 != '\0');
    bVar4 = pcVar1 != DAT_00977fc0;
    pcVar3 = DAT_00977fc0;
    DAT_00977fc0 = pcVar1;
    if (bVar4) goto LAB_00474a78;
  }
  pcVar3 = (char *)0x0;
LAB_00474a78:
  if (*DAT_00977fc0 != '\0') {
    *DAT_00977fc0 = '\0';
    DAT_00977fc0 = DAT_00977fc0 + 1;
  }
  return pcVar3;
}


