// Original: gcd_authenticate_user
// Cleaned: authenticate::user
// Address: 0x081143F0


void gcd_authenticate_user
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               char *param_5,undefined4 param_6,undefined4 param_7)

{
  int *piVar1;
  int iVar2;
  size_t sVar3;
  char *__s2;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 extraout_ECX;
  undefined4 uVar7;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 uVar8;
  int local_70;
  undefined1 local_6c;
  undefined1 local_6b;
  undefined1 local_6a;
  undefined1 local_69;
  undefined1 local_68;
  undefined1 local_67;
  undefined1 local_66;
  undefined1 local_65;
  undefined1 local_64;
  undefined1 local_63;
  undefined1 local_62;
  undefined1 local_61;
  undefined1 local_60;
  undefined1 local_5f;
  undefined1 local_5c;
  undefined1 local_5b;
  undefined1 local_5a;
  undefined1 local_59;
  undefined1 local_58;
  undefined1 local_57;
  undefined1 local_56;
  undefined1 local_55;
  undefined1 local_54;
  undefined1 local_53;
  undefined1 local_52;
  char local_4c [32];
  undefined1 local_2c;
  
  local_5f = 0;
  local_70 = 0;
  local_5c = 0x42;
  local_5b = 0x61;
  local_5a = 100;
  local_59 = 0x20;
  local_58 = 0x43;
  local_57 = 0x44;
  local_56 = 0x20;
  local_55 = 0x4b;
  local_54 = 0x65;
  local_53 = 0x79;
  local_52 = 0;
  local_6c = 0x43;
  local_6b = 0x44;
  local_6a = 0x20;
  local_69 = 0x4b;
  local_68 = 0x65;
  local_67 = 0x79;
  local_66 = 0x20;
  local_65 = 0x69;
  local_64 = 0x6e;
  local_63 = 0x20;
  local_62 = 0x75;
  local_61 = 0x73;
  local_60 = 0x65;
  iVar2 = find_product(param_1);
  if (iVar2 != 0) {
    strncpy(local_4c,param_5,0x20);
    local_2c = 0;
    sVar3 = strlen(param_5);
    uVar7 = extraout_ECX;
    if (sVar3 < 0x48) {
      local_70 = goastrdup(&local_5c);
      uVar7 = extraout_ECX_01;
    }
    for (piVar1 = *(int **)(iVar2 + 8); piVar1 != (int *)0x0; piVar1 = (int *)piVar1[1]) {
      __s2 = (char *)(*piVar1 + 4);
      uVar8 = uVar7;
      iVar4 = strcmp(local_4c,__s2);
      if (iVar4 == 0) {
        local_70 = goastrdup(&local_6c,__s2,uVar7,uVar8);
        break;
      }
      uVar7 = extraout_ECX_00;
    }
    puVar5 = malloc(0x50);
    *puVar5 = param_2;
    puVar5[0x11] = 0;
    puVar5[0x12] = 0;
    puVar5[0xb] = param_3;
    puVar5[0xf] = param_7;
    puVar5[0x10] = param_6;
    strcpy((char *)(puVar5 + 1),local_4c);
    puVar6 = malloc(0xc);
    *puVar6 = puVar5;
    add_to_queue(puVar6,iVar2 + 4);
    if (local_70 == 0) {
      send_auth_req(iVar2,puVar5,param_4,param_5);
    }
    else {
      puVar5[0xe] = 2;
      puVar5[0x11] = local_70;
    }
  }
  return;
}

