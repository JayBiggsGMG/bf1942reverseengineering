// Original: process_ison
// Cleaned: process::ison
// Address: 0x08114E90


void process_ison(undefined4 param_1,sockaddr *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  char *__format;
  size_t __n;
  undefined4 uVar4;
  undefined1 local_8c;
  undefined1 local_8b;
  undefined1 local_8a;
  undefined1 local_7c;
  undefined1 local_7b;
  undefined1 local_7a;
  undefined1 local_79;
  undefined1 local_78;
  char local_6c [16];
  char local_5c [16];
  char local_4c [64];
  
  builtin_strncpy(local_5c,"\\uon\\\\skey\\%d",0xe);
  builtin_strncpy(local_6c,"\\uoff\\\\skey\\%d",0xf);
  local_7c = 0x73;
  local_7b = 0x6b;
  local_7a = 0x65;
  local_79 = 0x79;
  local_78 = 0;
  local_8c = 99;
  local_8b = 100;
  local_8a = 0;
  uVar1 = value_for_key(param_1,&local_7c);
  uVar1 = __strtol_internal(uVar1,0,10,0);
  uVar4 = 0xffffffff;
  uVar2 = value_for_key(param_1,&local_8c);
  iVar3 = find_client(uVar2,uVar4);
  if ((iVar3 == 0) || (*(int *)(iVar3 + 0x38) != 3)) {
    __format = local_6c;
  }
  else {
    __format = local_5c;
  }
  __n = sprintf(local_4c,__format,uVar1,iVar3);
  xcode_buf(local_4c,__n);
  sendto(sock,local_4c,__n,0,param_2,0x10);
  return;
}

