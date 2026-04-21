// Original: gzread
// Cleaned: gzread
// Address: 0x080FD510


int gzread(int *param_1,void *param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  size_t sVar3;
  uint __n;
  int iVar4;
  int extraout_EDX;
  int extraout_EDX_00;
  uint __n_00;
  void *pvVar5;
  undefined8 uVar6;
  void *local_14;
  
  if ((param_1 == (int *)0x0) || ((char)param_1[0x17] != 'r')) {
    iVar1 = -2;
  }
  else {
    iVar4 = param_1[0xe];
    if ((iVar4 == -3) || (iVar4 == -1)) {
      iVar1 = -1;
    }
    else {
      iVar1 = 0;
      iVar4 = iVar4 + -1;
      if (iVar4 != 0) {
        local_14 = param_2;
        param_1[3] = (int)param_2;
        param_1[4] = param_3;
        iVar1 = 0;
        pvVar5 = param_2;
        if (param_3 != 0) {
          do {
            if (param_1[0x16] != 0) {
              __n = param_1[4];
              __n_00 = param_1[1];
              if (__n < (uint)param_1[1]) {
                __n_00 = __n;
              }
              if (__n_00 != 0) {
                memcpy((void *)param_1[3],(void *)*param_1,__n_00);
                local_14 = (void *)((int)param_2 + __n_00);
                param_1[3] = (int)local_14;
                __n = param_1[4] - __n_00;
                *param_1 = *param_1 + __n_00;
                param_1[4] = __n;
                param_1[1] = param_1[1] - __n_00;
              }
              iVar1 = 0;
              if (__n != 0) {
                sVar3 = fread(local_14,1,__n,(FILE *)param_1[0x10]);
                iVar1 = param_1[4] - sVar3;
                param_1[4] = iVar1;
              }
              param_3 = param_3 - iVar1;
              param_1[2] = param_1[2] + param_3;
              param_1[5] = param_1[5] + param_3;
              if (param_3 != 0) {
                return param_3;
              }
              param_1[0xf] = 1;
              return 0;
            }
            if ((param_1[1] == 0) && (param_1[0xf] == 0)) {
              piVar2 = __errno_location();
              *piVar2 = 0;
              sVar3 = fread((void *)param_1[0x11],1,0x4000,(FILE *)param_1[0x10]);
              param_1[1] = sVar3;
              iVar4 = extraout_EDX;
              if (sVar3 == 0) {
                param_1[0xf] = 1;
                iVar1 = ferror((FILE *)param_1[0x10]);
                iVar4 = extraout_EDX_00;
                if (iVar1 != 0) {
                  param_1[0xe] = -1;
                  break;
                }
              }
              *param_1 = param_1[0x11];
            }
            uVar6 = inflate(param_1,0,iVar4,iVar4);
            param_1[0xe] = (int)uVar6;
            if ((int)uVar6 == 1) {
              iVar1 = crc32(param_1[0x13],pvVar5,param_1[3] - (int)pvVar5,1);
              pvVar5 = (void *)param_1[3];
              param_1[0x13] = iVar1;
              uVar6 = getLong(param_1);
              if ((int)uVar6 == param_1[0x13]) {
                getLong(param_1);
                check_header(param_1);
                iVar1 = param_1[0xe];
                if (iVar1 != 0) break;
                iVar1 = param_1[2];
                iVar4 = param_1[5];
                inflateReset(param_1);
                param_1[2] = iVar1;
                param_1[5] = iVar4;
                uVar6 = crc32(0,0,0);
                param_1[0x13] = (int)uVar6;
                uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),param_1[0xe]);
              }
              else {
                uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),0xfffffffd);
                param_1[0xe] = -3;
              }
            }
            iVar4 = (int)((ulonglong)uVar6 >> 0x20);
            iVar1 = (int)uVar6;
            if (((iVar1 != 0) || (iVar1 = param_1[0xf], iVar1 != 0)) || (iVar1 = 0, param_1[4] == 0)
               ) break;
          } while( true );
        }
        iVar1 = crc32(param_1[0x13],pvVar5,param_1[3] - (int)pvVar5,iVar1);
        param_1[0x13] = iVar1;
        iVar1 = param_3 - param_1[4];
      }
    }
  }
  return iVar1;
}

