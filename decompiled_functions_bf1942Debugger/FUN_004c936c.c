/*
 * Program: BF1942_r.exe
 * Function: FUN_004c936c
 * Entry: 004c936c
 * Naming: address-based
 */


void FUN_004c936c(void)

{
  undefined4 uVar1;
  void *pvVar2;
  size_t sVar3;
  int in_EDX;
  int *piVar4;
  char *_Str;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_24;
  int *local_18;
  int *local_10;
  undefined4 local_c;
  char *local_8;
  
  if (*(int *)(in_EDX + 0x24) == 4) {
    _Str = *(char **)(*(int *)(in_EDX + 0x20) + 0xc);
    uVar1 = *(undefined4 *)(*(int *)(in_EDX + 0x20) + 8);
    memset(&local_48,0,0x30);
    local_30 = 3;
    local_24 = 3;
    local_48 = 1;
    local_3c = 0xf;
    local_44 = uVar1;
    local_38 = uVar1;
    local_2c = uVar1;
    local_10 = (int *)FUN_004c7adc(4,&local_48);
    if (local_10 != (int *)0x0) {
      piVar4 = local_18;
      if (*local_10 != 1) {
        piVar4 = (int *)local_10[7];
      }
      while (local_8 = strtok(_Str," "), local_8 != (char *)0x0) {
        if (*local_8 == '@') {
          local_c = 2;
LAB_004c93fa:
          local_8 = local_8 + 1;
        }
        else {
          if (*local_8 == '+') {
            local_c = 1;
            goto LAB_004c93fa;
          }
          local_c = 0;
        }
        if (*local_10 == 1) {
LAB_004c94b4:
          FUN_004ccca9(uVar1,local_c,0,0);
        }
        else {
          if (piVar4[1] == *piVar4) {
            pvVar2 = realloc((void *)piVar4[2],*piVar4 * 4 + 400);
            if (pvVar2 == (void *)0x0) {
              return;
            }
            piVar4[2] = (int)pvVar2;
            pvVar2 = realloc((void *)piVar4[3],*piVar4 * 4 + 400);
            if (pvVar2 == (void *)0x0) {
              return;
            }
            *piVar4 = *piVar4 + 100;
            piVar4[3] = (int)pvVar2;
          }
          sVar3 = strlen(local_8);
          local_18 = malloc(sVar3 + 1);
          if (local_18 == (int *)0x0) {
            return;
          }
          memcpy(local_18,local_8,sVar3 + 1);
          *(int **)(piVar4[2] + piVar4[1] * 4) = local_18;
          *(undefined4 *)(piVar4[3] + piVar4[1] * 4) = local_c;
          piVar4[1] = piVar4[1] + 1;
          if ((*local_10 == 1) || (*local_10 == 0xf)) goto LAB_004c94b4;
        }
        _Str = (char *)0x0;
      }
    }
  }
  return;
}


