// Function: FUN_0047ac10
// Address: 0047ac10


void * __fastcall FUN_0047ac10(char *param_1,undefined4 *param_2,int param_3)

{
  char cVar1;
  bool bVar2;
  void *pvVar3;
  undefined4 *puVar4;
  size_t sVar5;
  size_t _NewSize;
  undefined4 uVar6;
  undefined4 local_14;
  void *local_10;
  undefined4 *local_c;
  
  local_10 = (void *)0x0;
  if (*param_1 == '+') {
    local_14 = 1;
  }
  else {
    if (*param_1 != '-') {
      return (void *)0x0;
    }
    local_14 = 0;
  }
  param_1 = param_1 + 1;
  sVar5 = 0;
  local_c = param_2;
LAB_0047ac40:
  do {
    bVar2 = false;
    cVar1 = *param_1;
    param_1 = param_1 + 1;
    _NewSize = sVar5;
    switch((int)cVar1) {
    case 0:
      uVar6 = 0;
      break;
    default:
      goto switchD_0047ac5c_caseD_1;
    case 0x2b:
      local_14 = 1;
      goto LAB_0047ac40;
    case 0x2d:
      local_14 = 0;
      goto LAB_0047ac40;
    case 0x62:
      uVar6 = 1;
      bVar2 = true;
      break;
    case 0x69:
      uVar6 = 2;
      break;
    case 0x6b:
      uVar6 = 6;
      bVar2 = true;
      break;
    case 0x6c:
      uVar6 = 3;
      bVar2 = true;
      break;
    case 0x6d:
      uVar6 = 7;
      break;
    case 0x6e:
      uVar6 = 8;
      break;
    case 0x6f:
      uVar6 = 10;
      bVar2 = true;
      break;
    case 0x70:
      uVar6 = 4;
      break;
    case 0x73:
      uVar6 = 5;
      break;
    case 0x74:
      uVar6 = 9;
      break;
    case 0x75:
      uVar6 = 0xc;
      break;
    case 0x76:
      uVar6 = 0xb;
      bVar2 = true;
      break;
    case 0x77:
      uVar6 = 0xd;
    }
    _NewSize = sVar5 + 0xc;
    pvVar3 = realloc(local_10,_NewSize);
    if (pvVar3 == (void *)0x0) {
      free(local_10);
      return (void *)0x0;
    }
    puVar4 = (undefined4 *)((int)pvVar3 + sVar5);
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = 0;
    puVar4[1] = local_14;
    *puVar4 = uVar6;
    local_10 = pvVar3;
    if (bVar2) {
      if (param_3 < 1) {
        puVar4[2] = 0;
      }
      else {
        puVar4[2] = *local_c;
        local_c = local_c + 1;
        param_3 = param_3 + -1;
      }
    }
switchD_0047ac5c_caseD_1:
    sVar5 = _NewSize;
    if (cVar1 == 0) {
      return local_10;
    }
  } while( true );
}


