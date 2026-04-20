// Original: process_oks
// Cleaned: process::oks
// Address: 0x08114CE0


void process_oks(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  char *__src;
  int iVar3;
  size_t __n;
  undefined1 local_7c;
  undefined1 local_7b;
  undefined1 local_7a;
  undefined1 local_79;
  undefined1 local_78;
  undefined1 local_77;
  undefined1 local_76;
  undefined1 local_6c;
  undefined1 local_6b;
  undefined1 local_6a;
  undefined1 local_5c;
  undefined1 local_5b;
  undefined1 local_5a;
  undefined1 local_59;
  undefined1 local_58;
  char local_4c [32];
  undefined1 local_2c;
  
  local_5c = 0x73;
  local_5b = 0x6b;
  local_5a = 0x65;
  local_59 = 0x79;
  local_58 = 0;
  local_6c = 99;
  local_6b = 100;
  local_6a = 0;
  local_7c = 0x65;
  local_7b = 0x72;
  local_7a = 0x72;
  local_79 = 0x6d;
  local_78 = 0x73;
  local_77 = 0x67;
  local_76 = 0;
  uVar1 = value_for_key(param_1,&local_5c);
  iVar2 = __strtol_internal(uVar1,0,10,0);
  __n = 0x20;
  __src = (char *)value_for_key(param_1,&local_6c);
  strncpy(local_4c,__src,__n);
  local_2c = 0;
  iVar3 = find_client(local_4c,iVar2);
  if (((iVar3 != 0) && (*(int *)(iVar3 + 0x28) == iVar2)) && (*(int *)(iVar3 + 0x38) != 3)) {
    if (param_2 == 0) {
      *(undefined4 *)(iVar3 + 0x38) = 2;
      uVar1 = value_for_key(param_1,&local_7c);
      uVar1 = goastrdup(uVar1);
      *(undefined4 *)(iVar3 + 0x44) = uVar1;
    }
    else {
      *(undefined4 *)(iVar3 + 0x38) = 1;
    }
  }
  return;
}

