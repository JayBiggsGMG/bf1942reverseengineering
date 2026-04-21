/*
 * Program: Battlefield 1942
 * Function: PbClGameMsg
 * Entry: 0002d31c
 * Naming: semantic
 */


/* PbClGameMsg(char*, int) */

undefined8 PbClGameMsg(char *param_1,int param_2)

{
  size_t sVar1;
  size_t sVar2;
  char acStack_820 [2047];
  undefined1 local_21;
  
  _strcpy(acStack_820,&DAT_0097f3a5);
  _strcat(acStack_820,": ");
  sVar1 = _strlen(acStack_820);
  sVar2 = _strlen(acStack_820);
  _strncpy(acStack_820 + sVar2,param_1,0x7ff - sVar1);
  local_21 = 0;
  _strcat(acStack_820,"\n");
  _PB_outputText(acStack_820);
  return 0;
}


