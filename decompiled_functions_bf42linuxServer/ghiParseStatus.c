// Original: ghiParseStatus
// Cleaned: ghiParseStatus
// Address: 0x080FA290


undefined4 ghiParseStatus(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  
  iVar1 = sscanf(*(char **)(param_1 + 0x6c),"HTTP/%d.%d %d %n",&local_18,&local_14,&local_10,
                 &local_c);
  if ((((iVar1 == 3) && (*(char *)(*(int *)(param_1 + 0x6c) + local_c) != '\0')) && (0 < local_18))
     && ((99 < local_10 && (local_10 < 600)))) {
    *(int *)(param_1 + 0xac) = local_18;
    *(undefined4 *)(param_1 + 0xb0) = local_14;
    *(int *)(param_1 + 0xb4) = local_10;
    *(int *)(param_1 + 0xb8) = local_c;
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
    *(undefined4 *)(param_1 + 0xbc) = 1;
    *(undefined4 *)(param_1 + 0x30) = 7;
  }
  return uVar2;
}

