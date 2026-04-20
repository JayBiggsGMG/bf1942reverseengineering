/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::SAI::createUnitMods
 * Entry: 00623844
 * Naming: semantic
 */


/* dice::bf::ai::SAI::createUnitMods() const */

longlong dice::bf::ai::SAI::createUnitMods(void)

{
  bool bVar1;
  float *pfVar4;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar5;
  longlong lVar6;
  ulonglong uVar8;
  int iVar9;
  ulonglong uVar10;
  string asStack_c0 [12];
  string asStack_b4 [12];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  void *pvVar7;
  
  uVar5 = (**(code **)(*IAISettings::instance + 0xc))();
  pvVar7 = operator_new__((ulong)((uVar5 & 0xffffffff) << 2));
  lVar6 = (longlong)(int)pvVar7;
  if (lVar6 == 0) {
    std::string::string(asStack_c0,"");
    std::string::string(asStack_b4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_c0,0,asStack_b4);
    std::operator<<(aoStack_88,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_a8);
    std::string::~string(asStack_b4);
    std::string::~string(asStack_c0);
  }
  iVar9 = (int)uVar5;
  uVar8 = 0;
  if (0 < iVar9) {
    if (8 < iVar9) {
      bVar1 = false;
      if ((-1 < iVar9) && (iVar9 < 0x7fffffff)) {
        bVar1 = true;
      }
      if (bVar1) {
        uVar10 = (uVar5 - 1 << 0x20) >> 0x23;
        lVar2 = lVar6;
        if (0 < iVar9 + -8) {
          do {
            pfVar4 = (float *)lVar2;
            *pfVar4 = 1.0;
            uVar8 = uVar8 + 8;
            pfVar4[1] = 1.0;
            pfVar4[2] = 1.0;
            pfVar4[3] = 1.0;
            pfVar4[4] = 1.0;
            pfVar4[5] = 1.0;
            pfVar4[6] = 1.0;
            pfVar4[7] = 1.0;
            lVar2 = lVar2 + 0x20;
            uVar10 = uVar10 - 1;
          } while (uVar10 != 0);
        }
      }
    }
    lVar2 = uVar5 - uVar8;
    lVar3 = lVar6 + (uVar8 & 0x3fffffff) * 4;
    if ((int)uVar8 < iVar9) {
      do {
        *(float *)lVar3 = 1.0;
        lVar3 = lVar3 + 4;
        lVar2 = lVar2 + -1;
      } while (lVar2 != 0);
    }
  }
  return lVar6;
}


