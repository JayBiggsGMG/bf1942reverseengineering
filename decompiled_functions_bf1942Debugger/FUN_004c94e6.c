/*
 * Program: BF1942_r.exe
 * Function: FUN_004c94e6
 * Entry: 004c94e6
 * Naming: address-based
 */


void FUN_004c94e6(void)

{
  int iVar1;
  int *piVar2;
  int in_EDX;
  char *_Str1;
  undefined4 local_4c;
  char *local_48;
  undefined4 local_40;
  char *local_3c;
  undefined4 local_34;
  char *local_30;
  undefined4 local_28;
  undefined4 local_1c;
  char *local_18;
  undefined4 local_14;
  undefined4 local_10;
  char *local_c;
  undefined4 local_8;
  
  if (*(int *)(in_EDX + 0x24) == 3) {
    _Str1 = *(char **)(*(int *)(in_EDX + 0x20) + 4);
    iVar1 = strcmp(_Str1,"*");
    if (iVar1 == 0) {
      _Str1 = (char *)0x0;
    }
    memset(&local_4c,0,0x30);
    local_4c = 1;
    local_40 = 0xf;
    local_34 = 3;
    local_28 = 3;
    local_48 = _Str1;
    local_3c = _Str1;
    local_30 = _Str1;
    piVar2 = (int *)FUN_004c7adc(4,&local_4c);
    if (piVar2 != (int *)0x0) {
      iVar1 = *piVar2;
      if (iVar1 == 1) {
        local_10 = 0;
        local_14 = 1;
        local_c = _Str1;
        if (piVar2[4] == 0) {
          FUN_004ccc22();
        }
      }
      else {
        if (iVar1 == 0xf) {
          iVar1 = piVar2[7];
          local_14 = *(undefined4 *)(iVar1 + 4);
          local_10 = *(undefined4 *)(iVar1 + 8);
        }
        else {
          if (iVar1 != 3) {
            return;
          }
          iVar1 = piVar2[7];
          local_1c = 1;
          local_14 = *(undefined4 *)(iVar1 + 4);
          local_10 = *(undefined4 *)(iVar1 + 8);
        }
        local_18 = _Str1;
        local_c = *(char **)(iVar1 + 0xc);
      }
      FUN_004c7bf3(local_8);
    }
  }
  return;
}


