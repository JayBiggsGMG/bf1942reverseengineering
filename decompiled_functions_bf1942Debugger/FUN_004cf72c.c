/*
 * Program: BF1942_r.exe
 * Function: FUN_004cf72c
 * Entry: 004cf72c
 * Naming: address-based
 */


void FUN_004cf72c(undefined4 param_1,undefined4 param_2,char *param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  size_t sVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 in_ECX;
  undefined4 in_EDX;
  int *piVar5;
  char local_50 [32];
  undefined1 local_30;
  undefined1 local_2c;
  undefined1 local_2b;
  undefined1 local_2a;
  undefined1 local_29;
  undefined1 local_28;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  undefined1 local_24;
  undefined1 local_23;
  undefined1 local_22;
  undefined1 local_21;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined1 local_19;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  local_8 = 0;
  local_1c = 0x42;
  local_1b = 0x61;
  local_1a = 100;
  local_19 = 0x20;
  local_18 = 0x43;
  local_17 = 0x44;
  local_16 = 0x20;
  local_15 = 0x4b;
  local_14 = 0x65;
  local_13 = 0x79;
  local_12 = 0;
  local_2c = 0x43;
  local_2b = 0x44;
  local_2a = 0x20;
  local_29 = 0x4b;
  local_28 = 0x65;
  local_27 = 0x79;
  local_26 = 0x20;
  local_25 = 0x69;
  local_24 = 0x6e;
  local_23 = 0x20;
  local_22 = 0x75;
  local_21 = 0x73;
  local_20 = 0x65;
  local_1f = 0;
  local_c = in_EDX;
  iVar1 = FUN_004cf0db(in_ECX);
  if (iVar1 != 0) {
    local_10 = iVar1;
    strncpy(local_50,param_3,0x20);
    local_30 = 0;
    sVar2 = strlen(param_3);
    if (sVar2 < 0x48) {
      local_8 = FUN_004c77ad();
    }
    for (piVar5 = *(int **)(iVar1 + 8); piVar5 != (int *)0x0; piVar5 = (int *)piVar5[1]) {
      iVar1 = strcmp(local_50,(char *)(*piVar5 + 4));
      if (iVar1 == 0) {
        local_8 = FUN_004c77ad();
        break;
      }
    }
    puVar3 = malloc(0x50);
    *puVar3 = local_c;
    puVar3[0xb] = param_1;
    puVar3[0xf] = param_5;
    puVar3[0x10] = param_4;
    puVar3[0x11] = 0;
    puVar3[0x12] = 0;
    strcpy((char *)(puVar3 + 1),local_50);
    puVar4 = malloc(0xc);
    *puVar4 = puVar3;
    for (iVar1 = local_10 + 4; *(int *)(iVar1 + 4) != 0; iVar1 = *(int *)(iVar1 + 4)) {
    }
    *(undefined4 **)(iVar1 + 4) = puVar4;
    puVar4[2] = iVar1;
    puVar4[1] = 0;
    if (local_8 == 0) {
      FUN_004cf542(local_10,param_2,param_3);
    }
    else {
      puVar3[0xe] = 2;
      puVar3[0x11] = local_8;
    }
  }
  return;
}


