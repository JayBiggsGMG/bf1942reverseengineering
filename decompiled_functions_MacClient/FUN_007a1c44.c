/*
 * Program: Battlefield 1942
 * Function: FUN_007a1c44
 * Entry: 007a1c44
 * Naming: address-based
 */


/* WARNING: Removing unreachable block (ram,0x007a1d10) */

void FUN_007a1c44(int param_1)

{
  undefined4 uVar1;
  byte bVar4;
  undefined4 *puVar2;
  char cVar5;
  char cVar6;
  int iVar3;
  int local_40;
  int local_3c;
  uint local_38;
  int local_34;
  int local_30;
  uint local_2c;
  int local_28;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;
  
  FUN_007a33cc(*(undefined4 *)(param_1 + 0x3a8),&local_3c);
  if (local_3c == 0) {
    std::terminate();
  }
  if ((((ulonglong)*(byte *)(local_3c + 1) << 0x20) >> 0x24 & 1) == 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x39c);
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0x394);
  }
  *(undefined4 *)(param_1 + 0x3a0) = uVar1;
  if (*(int *)(param_1 + 0x3ac) == 0) {
    local_30 = local_3c;
    local_2c = local_38;
    local_28 = local_34;
    local_24 = *(undefined4 *)(param_1 + 0x39c);
    local_20 = *(int *)(param_1 + 0x3a0);
    local_1c = *(undefined4 *)(param_1 + 0x394);
    bVar4 = FUN_007a3388(&local_30);
    while (bVar4 != 0xe) {
      if (bVar4 < 0xe) {
        if (bVar4 == 1) break;
        if ((bVar4 != 0) && (0xc < bVar4)) goto LAB_007a1d4c;
      }
      else if ((bVar4 != 0x1e) && ((0x1d < bVar4 || (0x1b < bVar4)))) break;
      bVar4 = FUN_007a3108(&local_30);
    }
    std::terminate();
LAB_007a1d4c:
    puVar2 = (undefined4 *)(local_20 + *(short *)(local_28 + 2));
    *(undefined4 *)(param_1 + 0x3ac) = puVar2[1];
    *(undefined4 *)(param_1 + 0x3b0) = *puVar2;
    *(undefined4 *)(param_1 + 0x3b4) = 0;
    *(undefined4 **)(param_1 + 0x3b8) = puVar2;
  }
  else {
    *(undefined4 *)(param_1 + 0x3b8) = 0;
  }
  local_30 = local_3c;
  local_2c = local_38;
  local_28 = local_34;
  local_24 = *(undefined4 *)(param_1 + 0x39c);
  local_20 = *(undefined4 *)(param_1 + 0x3a0);
  local_1c = *(undefined4 *)(param_1 + 0x394);
  cVar5 = FUN_007a3388(&local_30);
  do {
    switch(cVar5) {
    case '\0':
    case '\x02':
    case '\x03':
    case '\x04':
    case '\x05':
    case '\x06':
    case '\a':
    case '\b':
    case '\t':
    case '\n':
    case '\v':
    case '\r':
    case '\x11':
    case '\x12':
    case '\x13':
    case '\x14':
    case '\x15':
    case '\x16':
    case '\x17':
    case '\x18':
    case '\x19':
    case '\x1a':
    case '\x1b':
    case '\x1c':
    case '\x1d':
    case '\x1e':
      break;
    default:
      std::terminate();
LAB_007a1e64:
      iVar3 = local_28;
      if (cVar5 == '\x10') {
        FUN_007a21d4(param_1,&local_3c,local_28);
        puVar2 = (undefined4 *)(*(int *)(param_1 + 0x3a0) + *(int *)(iVar3 + 10));
        *puVar2 = *(undefined4 *)(param_1 + 0x3b0);
        puVar2[1] = *(undefined4 *)(param_1 + 0x3ac);
        puVar2[2] = *(undefined4 *)(param_1 + 0x3b4);
        if (**(char **)(param_1 + 0x3ac) == '*') {
          puVar2[3] = puVar2 + 4;
          puVar2[4] = **(int **)(param_1 + 0x3b0) + local_40;
        }
        else {
          puVar2[3] = *(int *)(param_1 + 0x3b0) + local_40;
        }
        FUN_007a16fc(param_1,0,(ulonglong)local_38 + (ulonglong)*(uint *)(iVar3 + 6),DAT_00aaa930);
      }
      else {
        FUN_007a21d4(param_1,&local_3c,local_28);
        puVar2 = (undefined4 *)(*(int *)(param_1 + 0x3a0) + (int)*(short *)(iVar3 + 8));
        *puVar2 = *(undefined4 *)(param_1 + 0x3b0);
        puVar2[1] = *(undefined4 *)(param_1 + 0x3ac);
        puVar2[2] = *(undefined4 *)(param_1 + 0x3b4);
        if (**(char **)(param_1 + 0x3ac) == '*') {
          puVar2[3] = puVar2 + 4;
          puVar2[4] = **(int **)(param_1 + 0x3b0) + local_40;
        }
        else {
          puVar2[3] = *(int *)(param_1 + 0x3b0) + local_40;
        }
        FUN_007a16fc(param_1,0,(ulonglong)local_38 + (ulonglong)*(ushort *)(iVar3 + 6),DAT_00aaa930)
        ;
      }
      return;
    case '\f':
      cVar6 = ___throw_catch_compare
                        (*(undefined4 *)(param_1 + 0x3ac),*(undefined4 *)(local_28 + 2),&local_40);
      goto joined_r0x007a1dfc;
    case '\x0f':
      iVar3 = FUN_007a214c(*(undefined4 *)(param_1 + 0x3ac),local_28);
      if (iVar3 == 0) {
        FUN_007a1fbc(param_1,&local_3c,local_28);
      }
      break;
    case '\x10':
      cVar6 = ___throw_catch_compare
                        (*(undefined4 *)(param_1 + 0x3ac),*(undefined4 *)(local_28 + 2),&local_40);
joined_r0x007a1dfc:
      if (cVar6 != '\0') goto LAB_007a1e64;
    }
    cVar5 = FUN_007a3108(&local_30);
  } while( true );
}


