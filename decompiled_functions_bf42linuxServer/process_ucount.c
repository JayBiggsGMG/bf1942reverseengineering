// Original: process_ucount
// Cleaned: process::ucount
// Address: 0x08114DC0


void process_ucount(undefined4 param_1,sockaddr *param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 *puVar3;
  size_t __n;
  undefined4 uVar4;
  int iVar5;
  undefined4 local_60;
  char local_5c [16];
  char local_4c [64];
  
  iVar5 = 0;
  builtin_strncpy(local_5c,"\\ucount\\%d",0xb);
  local_60 = 0x646970;
  pcVar2 = (char *)value_for_key(param_1,&local_60);
  if ((*pcVar2 == '\0') && (0 < numproducts)) {
    puVar3 = &products;
  }
  else {
    uVar4 = __strtol_internal(pcVar2,0,10,0);
    puVar3 = (undefined4 *)find_product(uVar4);
  }
  if (puVar3 != (undefined4 *)0x0) {
    for (iVar1 = puVar3[2]; iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
      iVar5 = iVar5 + 1;
    }
  }
  __n = sprintf(local_4c,local_5c,iVar5,0);
  xcode_buf(local_4c,__n);
  sendto(sock,local_4c,__n,0,param_2,0x10);
  return;
}

