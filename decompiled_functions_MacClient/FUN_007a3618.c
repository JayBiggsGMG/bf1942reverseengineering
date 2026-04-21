/*
 * Program: Battlefield 1942
 * Function: FUN_007a3618
 * Entry: 007a3618
 * Naming: address-based
 */


int FUN_007a3618(uint param_1,longlong param_2)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  
  iVar1 = DAT_00aaa938;
  iVar2 = DAT_00aaa934;
  if (((DAT_00aaa934 == 0) || (param_1 < *(uint *)(DAT_00aaa934 + 8))) ||
     (*(uint *)(DAT_00aaa934 + 0xc) <= param_1)) {
    for (; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x280)) {
      param_2 = 0;
      lVar3 = 8;
      iVar2 = iVar1;
      do {
        if (((*(uint *)(iVar2 + 8) != 0) && (*(uint *)(iVar2 + 8) <= param_1)) &&
           (param_1 < *(uint *)(iVar2 + 0xc))) {
          DAT_00aaa934 = iVar2;
          return iVar2;
        }
        if (((*(uint *)(iVar2 + 0x1c) != 0) && (*(uint *)(iVar2 + 0x1c) <= param_1)) &&
           (param_1 < *(uint *)(iVar2 + 0x20))) {
          DAT_00aaa934 = iVar2 + 0x14;
          return iVar2 + 0x14;
        }
        if (((*(uint *)(iVar2 + 0x30) != 0) && (*(uint *)(iVar2 + 0x30) <= param_1)) &&
           (param_1 < *(uint *)(iVar2 + 0x34))) {
          DAT_00aaa934 = iVar2 + 0x28;
          return iVar2 + 0x28;
        }
        if (((*(uint *)(iVar2 + 0x44) != 0) && (*(uint *)(iVar2 + 0x44) <= param_1)) &&
           (param_1 < *(uint *)(iVar2 + 0x48))) {
          DAT_00aaa934 = iVar2 + 0x3c;
          return iVar2 + 0x3c;
        }
        param_2 = param_2 + 3;
        iVar2 = iVar2 + 0x50;
        lVar3 = lVar3 + -1;
      } while (lVar3 != 0);
    }
    FUN_007a3ea4(iVar2,param_2);
    iVar1 = DAT_00aaa938;
    if (((DAT_00aaa934 == 0) || (param_1 < *(uint *)(DAT_00aaa934 + 8))) ||
       (iVar2 = DAT_00aaa934, *(uint *)(DAT_00aaa934 + 0xc) <= param_1)) {
      for (; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x280)) {
        lVar3 = 8;
        iVar2 = iVar1;
        do {
          if (((*(uint *)(iVar2 + 8) != 0) && (*(uint *)(iVar2 + 8) <= param_1)) &&
             (param_1 < *(uint *)(iVar2 + 0xc))) {
            DAT_00aaa934 = iVar2;
            return iVar2;
          }
          if (((*(uint *)(iVar2 + 0x1c) != 0) && (*(uint *)(iVar2 + 0x1c) <= param_1)) &&
             (param_1 < *(uint *)(iVar2 + 0x20))) {
            DAT_00aaa934 = iVar2 + 0x14;
            return iVar2 + 0x14;
          }
          if (((*(uint *)(iVar2 + 0x30) != 0) && (*(uint *)(iVar2 + 0x30) <= param_1)) &&
             (param_1 < *(uint *)(iVar2 + 0x34))) {
            DAT_00aaa934 = iVar2 + 0x28;
            return iVar2 + 0x28;
          }
          if (((*(uint *)(iVar2 + 0x44) != 0) && (*(uint *)(iVar2 + 0x44) <= param_1)) &&
             (param_1 < *(uint *)(iVar2 + 0x48))) {
            DAT_00aaa934 = iVar2 + 0x3c;
            return iVar2 + 0x3c;
          }
          iVar2 = iVar2 + 0x50;
          lVar3 = lVar3 + -1;
        } while (lVar3 != 0);
      }
      iVar2 = 0;
    }
  }
  return iVar2;
}


