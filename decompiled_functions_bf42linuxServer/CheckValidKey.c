// Original: CheckValidKey
// Cleaned: CheckValidKey
// Address: 0x08116A00


undefined4 CheckValidKey(char *param_1)

{
  int iVar1;
  uint uVar2;
  char *local_1c [3];
  
  local_1c[0] = "queryid";
  local_1c[1] = "final";
  uVar2 = 0;
  do {
    iVar1 = strcmp(param_1,local_1c[uVar2]);
    if (iVar1 == 0) {
      return 0;
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 2);
  return 1;
}

