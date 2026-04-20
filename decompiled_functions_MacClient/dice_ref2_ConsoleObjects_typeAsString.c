/*
 * Program: Battlefield 1942
 * Function: dice::ref2::ConsoleObjects::typeAsString
 * Entry: 00391334
 * Naming: semantic
 */


/* dice::ref2::ConsoleObjects::typeAsString(std::string const&) */

void dice::ref2::ConsoleObjects::typeAsString(string *param_1)

{
  undefined4 *puVar1;
  bool bVar2;
  string *psVar3;
  char cVar4;
  int *in_r4;
  string *in_r5;
  uint uVar5;
  uint uVar6;
  ulonglong uVar7;
  uint uVar8;
  longlong lVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int iVar9;
  
  uVar7 = 0;
  uVar6 = 0x38462;
  local_20 = 0;
  uVar5 = 0x9ba2;
  local_1c = 0;
  uVar11 = (ulonglong)(LZCOUNT((uint)((byte)*in_r5 >> 7)) << 0x20) >> 0x25;
  local_18 = 0;
  if (uVar11 == 0) {
    uVar12 = (ulonglong)*(uint *)(in_r5 + 4);
  }
  else {
    uVar12 = (ulonglong)(byte)*in_r5 & 0x7f;
  }
  lVar10 = 0;
  for (; uVar12 != 0; uVar12 = uVar12 - 1) {
    if (uVar11 == 0) {
      psVar3 = *(string **)(in_r5 + 8);
    }
    else {
      psVar3 = in_r5 + 1;
    }
    uVar8 = (uint)(char)psVar3[(int)uVar7];
    iVar9 = (int)(char)psVar3[(int)uVar7];
    if ((0x60 < uVar8) && (uVar8 < 0x7b)) {
      iVar9 = uVar8 - 0x20;
    }
    lVar10 = lVar10 + (uVar7 | ((ulonglong)
                                (uint)(iVar9 << (((uVar6 & 7) + 0x10) - (uVar5 & 7) & 0x3f)) +
                                (ulonglong)
                                (uint)((int)lVar10 << ((0xf - (uVar6 & 3)) + (uVar5 & 3) & 0x3f)) <<
                               0x20) >> 0x2e);
    uVar5 = uVar5 + 0x57542289;
    uVar7 = uVar7 + 1;
    uVar6 = uVar6 + 0x89234534;
  }
  uVar11 = lVar10 + ((ulonglong)(lVar10 << 0x20) >> 0x30);
  puVar1 = *(undefined4 **)
            (*in_r4 + (int)((uVar11 - (longlong)
                                      (int)((uVar11 & 0xffffffff) / (ulonglong)(uint)in_r4[1]) *
                                      (longlong)in_r4[1] & 0xffffffff) << 2));
  do {
    if (puVar1 == (undefined4 *)0x0) {
      bVar2 = false;
LAB_00391488:
      if (bVar2) {
        std::string::string(param_1,(string *)&local_20);
        std::string::~string((string *)&local_20);
      }
      else {
        std::string::string(param_1,in_r5);
        std::string::~string((string *)&local_20);
      }
      return;
    }
    cVar4 = std::operator==(puVar1 + 1,in_r5);
    if (cVar4 != '\0') {
      std::string::assign((string *)&local_20,(string *)(puVar1 + 4));
      bVar2 = true;
      goto LAB_00391488;
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}


