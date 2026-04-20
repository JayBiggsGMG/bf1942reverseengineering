/*
 * Program: Battlefield 1942
 * Function: __ZN4dice4ref214ConsoleObjects22registerTypeConversionERKSsS4_
 * Entry: 003918a8
 * Naming: semantic
 */


undefined8
__ZN4dice4ref214ConsoleObjects22registerTypeConversionERKSsS4_
          (int *param_1,string *param_2,string *param_3)

{
  bool bVar1;
  string *psVar2;
  char cVar5;
  undefined8 uVar3;
  undefined4 *puVar4;
  uint uVar6;
  uint uVar7;
  ulonglong uVar8;
  uint uVar9;
  longlong lVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  int iVar10;
  
  uVar7 = 0x38462;
  uVar8 = 0;
  uVar6 = 0x9ba2;
  uVar12 = (ulonglong)(LZCOUNT((uint)((byte)*param_2 >> 7)) << 0x20) >> 0x25;
  if (uVar12 == 0) {
    uVar13 = (ulonglong)*(uint *)(param_2 + 4);
  }
  else {
    uVar13 = (ulonglong)(byte)*param_2 & 0x7f;
  }
  lVar11 = 0;
  for (; uVar13 != 0; uVar13 = uVar13 - 1) {
    if (uVar12 == 0) {
      psVar2 = *(string **)(param_2 + 8);
    }
    else {
      psVar2 = param_2 + 1;
    }
    uVar9 = (uint)(char)psVar2[(int)uVar8];
    iVar10 = (int)(char)psVar2[(int)uVar8];
    if ((0x60 < uVar9) && (uVar9 < 0x7b)) {
      iVar10 = uVar9 - 0x20;
    }
    lVar11 = lVar11 + (uVar8 | ((ulonglong)
                                (uint)(iVar10 << (((uVar7 & 7) + 0x10) - (uVar6 & 7) & 0x3f)) +
                                (ulonglong)
                                (uint)((int)lVar11 << ((0xf - (uVar7 & 3)) + (uVar6 & 3) & 0x3f)) <<
                               0x20) >> 0x2e);
    uVar6 = uVar6 + 0x57542289;
    uVar8 = uVar8 + 1;
    uVar7 = uVar7 + 0x89234534;
  }
  uVar12 = lVar11 + ((ulonglong)(lVar11 << 0x20) >> 0x30);
  iVar10 = (int)((uVar12 - (longlong)(int)((uVar12 & 0xffffffff) / (ulonglong)(uint)param_1[1]) *
                           (longlong)param_1[1] & 0x3fffffff) << 2);
  puVar4 = *(undefined4 **)(*param_1 + iVar10);
  do {
    if (puVar4 == (undefined4 *)0x0) {
      bVar1 = false;
LAB_003919e0:
      if (bVar1) {
        uVar3 = 0;
      }
      else {
        puVar4 = operator_new(0x1c);
        if (puVar4 != (undefined4 *)0x0) {
          *puVar4 = *(undefined4 *)(*param_1 + iVar10);
          std::string::string((string *)(puVar4 + 1),param_2);
          std::string::string((string *)(puVar4 + 4),param_3);
        }
        uVar3 = 1;
        *(undefined4 **)(*param_1 + iVar10) = puVar4;
      }
      return uVar3;
    }
    cVar5 = std::operator==(puVar4 + 1,param_2);
    if (cVar5 != '\0') {
      bVar1 = true;
      goto LAB_003919e0;
    }
    puVar4 = (undefined4 *)*puVar4;
  } while( true );
}


