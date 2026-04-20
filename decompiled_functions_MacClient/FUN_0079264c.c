/*
 * Program: Battlefield 1942
 * Function: FUN_0079264c
 * Entry: 0079264c
 * Naming: address-based
 */


void FUN_0079264c(double param_1,char *param_2,undefined8 param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  longlong lVar5;
  undefined8 uVar6;
  uint uStack0000001c;
  uint local_a0 [2];
  undefined8 local_98;
  undefined8 local_88;
  undefined1 auStack_80 [44];
  undefined1 auStack_54 [84];
  
  uStack0000001c = (uint)((ulonglong)param_1 >> 0x20);
  uVar1 = uStack0000001c;
  cVar4 = -(char)((longlong)param_1 >> 0x3f);
  if (param_1 == 0.0) {
    *param_2 = cVar4;
    param_2[2] = '\0';
    param_2[3] = '\0';
    param_2[4] = '\x01';
    param_2[5] = '\0';
  }
  else {
    local_98._4_4_ = SUB84(param_1,0);
    if ((uStack0000001c & 0x7ff00000) == 0x7ff00000) {
      if ((((ulonglong)param_1 & 0xfffff00000000) == 0) && (local_98._4_4_ == 0)) {
        uVar2 = 2;
      }
      else {
        uVar2 = 1;
      }
    }
    else if (((uStack0000001c & 0x7ff00000) < 0x7ff00000) &&
            (((ulonglong)param_1 & 0x7ff0000000000000) == 0)) {
      if ((((ulonglong)param_1 & 0xfffff00000000) == 0) && (local_98._4_4_ == 0)) {
        uVar2 = 3;
      }
      else {
        uVar2 = 5;
      }
    }
    else {
      uVar2 = 4;
    }
    if (uVar2 < 3) {
      *param_2 = cVar4;
      param_2[2] = '\0';
      param_2[3] = '\0';
      param_2[4] = '\x01';
      if ((uStack0000001c & 0x7ff00000) == 0x7ff00000) {
        if ((((ulonglong)param_1 & 0xfffff00000000) == 0) && (local_98._4_4_ == 0)) {
          iVar3 = 2;
        }
        else {
          iVar3 = 1;
        }
      }
      else if (((uStack0000001c & 0x7ff00000) < 0x7ff00000) &&
              (((ulonglong)param_1 & 0x7ff0000000000000) == 0)) {
        if ((((ulonglong)param_1 & 0xfffff00000000) == 0) && (local_98._4_4_ == 0)) {
          iVar3 = 3;
        }
        else {
          iVar3 = 5;
        }
      }
      else {
        iVar3 = 4;
      }
      cVar4 = 'I';
      if (iVar3 == 1) {
        cVar4 = 'N';
      }
      param_2[5] = cVar4;
    }
    else {
      _uStack0000001c = param_1;
      if (cVar4 != '\0') {
        _uStack0000001c = -param_1;
      }
      local_98 = param_1;
      uVar6 = _frexp(uVar1,param_3,local_a0);
      local_88._4_4_ = (uint)uVar6;
      if (local_88._4_4_ == 0) {
        local_88._0_4_ = (uint)((ulonglong)uVar6 >> 0x20);
        lVar5 = 0x40 - LZCOUNT((local_88._0_4_ | 0x100000) - 1 & ~(local_88._0_4_ | 0x100000));
      }
      else {
        lVar5 = 0x20 - LZCOUNT(local_88._4_4_ - 1 & ~local_88._4_4_);
      }
      lVar5 = (ulonglong)local_a0[0] - (0x35 - lVar5);
      local_88 = uVar6;
      FUN_00791ca8(auStack_54,lVar5);
      _ldexp(uVar6);
      uVar6 = FUN_007a4ae4();
      FUN_007918c8(auStack_80,uVar6,lVar5);
      FUN_007919a4(param_2,auStack_80,auStack_54);
      *param_2 = cVar4;
    }
  }
  return;
}


