// Original: ServerListNew
// Cleaned: ServerListNew
// Address: 0x08116F40


undefined4 *
ServerListNew(char *param_1,char *param_2,char *param_3,int param_4,undefined4 param_5,
             undefined4 param_6,undefined4 param_7)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  void *__s;
  
  puVar1 = malloc(0x5b8);
  *puVar1 = 0;
  uVar2 = ArrayNew(4,0x40,ServerFree);
  puVar1[1] = uVar2;
  uVar2 = TableNew2(4,500,4,GStringHash,GCaseInsensitiveCompare,GStringFree);
  puVar1[0x1b] = param_4;
  puVar1[0x25] = uVar2;
  __s = malloc(param_4 * 0x1c);
  puVar1[2] = __s;
  memset(__s,0,param_4 * 0x1c);
  strcpy((char *)(puVar1 + 3),param_1);
  strcpy((char *)(puVar1 + 0xb),param_3);
  strcpy((char *)(puVar1 + 0x13),param_2);
  puVar1[0x20] = &DAT_08663f96;
  puVar1[0x1e] = param_5;
  puVar1[0x26] = 0;
  puVar1[0x1f] = param_7;
  SocketStartUp();
  return puVar1;
}

