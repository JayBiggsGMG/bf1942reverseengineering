/*
 * Program: BF1942_r.exe
 * Function: FUN_004c4cf4
 * Entry: 004c4cf4
 * Naming: address-based
 */


undefined * FUN_004c4cf4(char *param_1,char *param_2)

{
  char *pcVar1;
  size_t sVar2;
  size_t _Size;
  undefined *puVar3;
  
  pcVar1 = strstr(param_1,param_2);
  puVar3 = (undefined *)0x0;
  if (pcVar1 != (char *)0x0) {
    sVar2 = strlen(param_2);
    _Size = strcspn(pcVar1 + sVar2,"\\");
    if (0xfe < _Size) {
      _Size = 0xff;
    }
    memcpy(&DAT_00c227b8,pcVar1 + sVar2,_Size);
    (&DAT_00c227b8)[_Size] = 0;
    puVar3 = &DAT_00c227b8;
  }
  return puVar3;
}


