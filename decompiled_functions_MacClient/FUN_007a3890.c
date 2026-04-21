/*
 * Program: Battlefield 1942
 * Function: FUN_007a3890
 * Entry: 007a3890
 * Naming: address-based
 */


void FUN_007a3890(int param_1)

{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;
  longlong lVar5;
  
  if ((-1 < param_1) && (DAT_00aaa938 != (void *)0x0)) {
    pvVar3 = (void *)0x0;
    for (pvVar4 = DAT_00aaa938; (0x1f < param_1 && (pvVar4 != (void *)0x0));
        pvVar4 = *(void **)((int)pvVar4 + 0x280)) {
      param_1 = param_1 + -0x20;
      pvVar3 = pvVar4;
    }
    if (pvVar4 != (void *)0x0) {
      pvVar2 = (void *)((int)pvVar4 + param_1 * 0x14);
      *(undefined4 *)((int)pvVar2 + 8) = 0;
      *(undefined4 *)((int)pvVar2 + 0xc) = 0;
      *(undefined4 *)((int)pvVar4 + param_1 * 0x14) = 0;
      *(undefined4 *)((int)pvVar2 + 4) = 0;
      if (DAT_00aaa934 == pvVar2) {
        DAT_00aaa934 = (void *)0x0;
      }
      if (*(int *)((int)pvVar4 + 0x280) == 0) {
LAB_007a3a04:
        if (pvVar4 != (void *)0x0) {
          lVar5 = 4;
          pvVar2 = pvVar4;
          do {
            if (*(int *)((int)pvVar2 + 8) != 0) {
              return;
            }
            if (*(int *)((int)pvVar2 + 0x1c) != 0) {
              return;
            }
            if (*(int *)((int)pvVar2 + 0x30) != 0) {
              return;
            }
            if (*(int *)((int)pvVar2 + 0x44) != 0) {
              return;
            }
            if (*(int *)((int)pvVar2 + 0x58) != 0) {
              return;
            }
            if (*(int *)((int)pvVar2 + 0x6c) != 0) {
              return;
            }
            if (*(int *)((int)pvVar2 + 0x80) != 0) {
              return;
            }
            if (*(int *)((int)pvVar2 + 0x94) != 0) {
              return;
            }
            pvVar2 = (void *)((int)pvVar2 + 0xa0);
            lVar5 = lVar5 + -1;
          } while (lVar5 != 0);
          if (pvVar3 == (void *)0x0) {
            DAT_00aaa938 = *(void **)((int)pvVar4 + 0x280);
          }
          else {
            *(undefined4 *)((int)pvVar3 + 0x280) = *(undefined4 *)((int)pvVar4 + 0x280);
          }
          _free(pvVar4);
          pvVar2 = (void *)0x0;
          pvVar1 = DAT_00aaa938;
          do {
            pvVar4 = pvVar1;
            pvVar3 = pvVar2;
            if (pvVar4 == (void *)0x0) break;
            pvVar2 = pvVar4;
            pvVar1 = *(void **)((int)pvVar4 + 0x280);
          } while (*(void **)((int)pvVar4 + 0x280) != (void *)0x0);
          goto LAB_007a3a04;
        }
      }
    }
  }
  return;
}


