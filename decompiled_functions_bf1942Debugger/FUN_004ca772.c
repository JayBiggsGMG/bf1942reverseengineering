/*
 * Program: BF1942_r.exe
 * Function: FUN_004ca772
 * Entry: 004ca772
 * Naming: address-based
 */


void FUN_004ca772(void)

{
  undefined4 uVar1;
  char *_Str;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  size_t sVar5;
  int in_EDX;
  undefined4 local_14;
  undefined4 local_10;
  char *local_8;
  
  if (2 < *(int *)(in_EDX + 0x24)) {
    uVar1 = *(undefined4 *)(*(int *)(in_EDX + 0x20) + 4);
    _Str = *(char **)(*(int *)(in_EDX + 0x20) + 8);
    local_8 = _Str;
    memset(&local_14,0,0xc);
    local_14 = 8;
    local_10 = uVar1;
    iVar3 = FUN_004c7adc(1,&local_14);
    if (iVar3 != 0) {
      piVar2 = *(int **)(iVar3 + 0x1c);
      pvVar4 = realloc((void *)piVar2[1],*piVar2 * 4 + 4);
      if (pvVar4 != (void *)0x0) {
        piVar2[1] = (int)pvVar4;
        sVar5 = strlen(_Str);
        pvVar4 = malloc(sVar5 + 1);
        if (pvVar4 != (void *)0x0) {
          memcpy(pvVar4,local_8,sVar5 + 1);
          *(void **)(piVar2[1] + *piVar2 * 4) = pvVar4;
          *piVar2 = *piVar2 + 1;
        }
      }
    }
  }
  return;
}


