/*
 * Program: Battlefield 1942
 * Function: _lzo1_decompress
 * Entry: 0036a76c
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x0036a8f4) */

undefined8 _lzo1_decompress(ulonglong param_1,longlong param_2,ulonglong param_3,int *param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  byte *pbVar6;
  ulonglong uVar5;
  ulonglong uVar7;
  undefined1 *puVar8;
  
  uVar7 = param_1 + param_2;
  uVar4 = param_3;
  do {
    while( true ) {
      while( true ) {
        uVar1 = uVar7 & 0xffffffff;
        puVar8 = (undefined1 *)uVar4;
        if (uVar1 <= (param_1 & 0xffffffff)) {
          *param_4 = (int)puVar8 - (int)param_3;
          if ((param_1 & 0xffffffff) == uVar1) {
            uVar3 = 0;
          }
          else {
            uVar3 = 0xfffffffffffffffc;
          }
          return uVar3;
        }
        uVar1 = (ulonglong)*(byte *)param_1;
        pbVar6 = (byte *)(param_1 + 1);
        if (uVar1 < 0x20) break;
        uVar5 = (uVar4 - 1) - (uVar1 & 0x1f | (ulonglong)*pbVar6 << 5);
        if (uVar1 < 0xe0) {
          uVar1 = (uVar1 << 0x20) >> 0x25;
          param_1 = param_1 + 2;
        }
        else {
          uVar1 = (ulonglong)*(byte *)(param_1 + 2) + 7;
          param_1 = param_1 + 3;
        }
        if ((uVar5 & 0xffffffff) < (param_3 & 0xffffffff)) {
          ___msl_assertion_failed("m_pos >= out","lzo1.c",s_lzo1_decompress_00924fc8,0x109);
        }
        if ((uVar4 & 0xffffffff) <= (uVar5 & 0xffffffff)) {
          ___msl_assertion_failed("m_pos < op","lzo1.c",s_lzo1_decompress_00924fc8,0x10a);
        }
        *puVar8 = *(undefined1 *)uVar5;
        lVar2 = uVar5 + 2;
        puVar8[1] = ((undefined1 *)uVar5)[1];
        uVar4 = uVar4 + 2;
        do {
          puVar8 = (undefined1 *)lVar2;
          uVar1 = uVar1 - 1;
          lVar2 = lVar2 + 1;
          *(undefined1 *)uVar4 = *puVar8;
          uVar4 = uVar4 + 1;
        } while (uVar1 != 0);
      }
      uVar5 = param_1 + 1;
      if (uVar1 == 0) break;
LAB_0036a818:
      do {
        uVar1 = uVar1 - 1;
        param_1 = uVar5 + 1;
        *(undefined1 *)uVar4 = *(undefined1 *)uVar5;
        uVar4 = uVar4 + 1;
        uVar5 = param_1;
      } while (uVar1 != 0);
    }
    uVar1 = (ulonglong)*pbVar6;
    uVar5 = param_1 + 2;
    if (uVar1 < 0xf8) {
      uVar1 = uVar1 + 0x20;
      goto LAB_0036a818;
    }
    lVar2 = uVar1 - 0xf8;
    if (lVar2 == 0) {
      param_1 = 0x118;
    }
    else {
      param_1 = 0x100;
      do {
        lVar2 = lVar2 + -1;
        param_1 = (param_1 & 0x7fffffff) << 1;
      } while (lVar2 != 0);
    }
    _memcpy(puVar8,(void *)uVar5,(size_t)param_1);
    uVar4 = uVar4 + param_1;
    param_1 = uVar5 + param_1;
  } while( true );
}


