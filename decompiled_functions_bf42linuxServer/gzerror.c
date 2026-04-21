// Original: gzerror
// Cleaned: gzerror
// Address: 0x080FDE00


undefined1 * gzerror(int param_1,int *param_2)

{
  int iVar1;
  size_t sVar2;
  size_t sVar3;
  char *__dest;
  undefined1 *puVar4;
  char *__s;
  
  if (param_1 == 0) {
    *param_2 = -2;
    puVar4 = (undefined1 *)z_errmsg._16_4_;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x38);
    *param_2 = iVar1;
    puVar4 = &DAT_08663f96;
    if (iVar1 != 0) {
      __s = "";
      if (iVar1 != -1) {
        __s = *(char **)(param_1 + 0x18);
      }
      if ((__s == (char *)0x0) || (*__s == '\0')) {
        __s = *(char **)(z_errmsg + (2 - *(int *)(param_1 + 0x38)) * 4);
      }
      if (*(void **)(param_1 + 0x50) != (void *)0x0) {
        free(*(void **)(param_1 + 0x50));
      }
      sVar2 = strlen(*(char **)(param_1 + 0x54));
      sVar3 = strlen(__s);
      __dest = malloc(sVar3 + 3 + sVar2);
      *(char **)(param_1 + 0x50) = __dest;
      strcpy(__dest,*(char **)(param_1 + 0x54));
      strcat(*(char **)(param_1 + 0x50),": ");
      strcat(*(char **)(param_1 + 0x50),__s);
      puVar4 = *(undefined1 **)(param_1 + 0x50);
    }
  }
  return puVar4;
}

