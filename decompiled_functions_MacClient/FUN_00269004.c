/*
 * Program: Battlefield 1942
 * Function: FUN_00269004
 * Entry: 00269004
 * Naming: address-based
 */


ssize_t FUN_00269004(uint *param_1,int param_2)

{
  size_t sVar1;
  ssize_t sVar2;
  char local_230 [32];
  char acStack_210 [528];
  
  builtin_strncpy(local_230,"\\disc\\\\pid\\%d\\cd\\%s\\ip\\%d",0x1a);
  sVar1 = _sprintf(acStack_210,local_230,(ulonglong)*param_1,param_2 + 4,
                   (ulonglong)*(uint *)(param_2 + 0x2c));
  FUN_00269384(acStack_210,sVar1);
  sVar2 = _sendto(DAT_00919840,acStack_210,sVar1,0,(sockaddr *)&DAT_009bb430,0x10);
  return sVar2;
}


