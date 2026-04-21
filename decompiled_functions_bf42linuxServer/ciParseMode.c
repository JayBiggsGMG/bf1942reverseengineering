// Original: ciParseMode
// Cleaned: ciParseMode
// Address: 0x08106440


void * ciParseMode(char *param_1,undefined4 *param_2,int param_3)

{
  char cVar1;
  undefined4 uVar2;
  bool bVar3;
  void *pvVar4;
  undefined4 *puVar5;
  undefined4 local_20;
  int local_1c;
  void *local_18;
  undefined4 local_14;
  
  local_1c = 0;
  local_18 = (void *)0x0;
  local_14 = 1;
  if ((*param_1 == '+') || (local_14 = 0, *param_1 == '-')) {
    do {
      param_1 = param_1 + 1;
      cVar1 = *param_1;
      switch((int)cVar1) {
      case 0:
        local_20 = 0;
        break;
      default:
        goto switchD_08106480_caseD_1;
      case 0x2b:
        local_14 = 1;
        goto switchD_08106480_caseD_1;
      case 0x2d:
        local_14 = 0;
        goto switchD_08106480_caseD_1;
      case 0x62:
        local_20 = 1;
        goto LAB_08106550;
      case 0x69:
        local_20 = 2;
        break;
      case 0x6b:
        local_20 = 6;
        goto LAB_08106550;
      case 0x6c:
        local_20 = 3;
        goto LAB_08106550;
      case 0x6d:
        local_20 = 7;
        break;
      case 0x6e:
        local_20 = 8;
        break;
      case 0x6f:
        local_20 = 10;
        goto LAB_08106550;
      case 0x70:
        local_20 = 4;
        break;
      case 0x73:
        local_20 = 5;
        break;
      case 0x74:
        local_20 = 9;
        break;
      case 0x75:
        local_20 = 0xc;
        break;
      case 0x76:
        local_20 = 0xb;
LAB_08106550:
        bVar3 = true;
        goto LAB_081064ad;
      case 0x77:
        local_20 = 0xd;
      }
      bVar3 = false;
LAB_081064ad:
      pvVar4 = realloc(local_18,local_1c * 0xc + 0xc);
      if (pvVar4 == (void *)0x0) {
        free(local_18);
        goto LAB_08106530;
      }
      puVar5 = (undefined4 *)((int)pvVar4 + local_1c * 0xc);
      local_1c = local_1c + 1;
      puVar5[2] = 0;
      puVar5[1] = local_14;
      *puVar5 = local_20;
      local_18 = pvVar4;
      if (bVar3) {
        if (param_3 < 1) {
          puVar5[2] = 0;
        }
        else {
          uVar2 = *param_2;
          param_2 = param_2 + 1;
          puVar5[2] = uVar2;
          param_3 = param_3 + -1;
        }
      }
switchD_08106480_caseD_1:
    } while (cVar1 != 0);
  }
  else {
LAB_08106530:
    local_18 = (void *)0x0;
  }
  return local_18;
}

