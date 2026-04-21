/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::WeaponTemplate::WeaponTemplate
 * Entry: 0066d698
 * Naming: semantic
 */


/* dice::bf::ai::WeaponTemplate::WeaponTemplate(int) */

void __thiscall dice::bf::ai::WeaponTemplate::WeaponTemplate(WeaponTemplate *this,int param_1)

{
  bool bVar1;
  longlong lVar2;
  void *pvVar4;
  longlong lVar3;
  int iVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  string asStack_c0 [12];
  string asStack_b4 [12];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  *this = (WeaponTemplate)0x0;
  this[1] = (WeaponTemplate)0x0;
  this[2] = (WeaponTemplate)0x0;
  this[3] = (WeaponTemplate)0x0;
  this[4] = (WeaponTemplate)0x0;
  this[5] = (WeaponTemplate)0x0;
  *(undefined4 *)(this + 8) = 0xffffffff;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(float *)(this + 0x14) = 0.0;
  *(float *)(this + 0x18) = 0.0;
  *(float *)(this + 0x1c) = 0.0;
  *(float *)(this + 0x20) = 0.0;
  *(float *)(this + 0x24) = 0.0;
  *(float *)(this + 0x28) = 0.0;
  *(float *)(this + 0x2c) = 0.0;
  *(float *)(this + 0x30) = 5.0;
  *(float *)(this + 0x34) = 10.0;
  *(float *)(this + 0x38) = 0.1;
  pvVar4 = operator_new__(param_1 << 2);
  if (pvVar4 == (void *)0x0) {
    std::string::string(asStack_c0,"");
    std::string::string(asStack_b4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_c0,0,asStack_b4);
    std::operator<<(aoStack_88,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_a8);
    std::string::~string(asStack_b4);
    std::string::~string(asStack_c0);
  }
  *(void **)(this + 0x3c) = pvVar4;
  uVar6 = 0;
  if (0 < param_1) {
    if (8 < param_1) {
      bVar1 = false;
      if ((-1 < param_1) && (param_1 < 0x7fffffff)) {
        bVar1 = true;
      }
      if (bVar1) {
        uVar7 = (ulonglong)((longlong)param_1 + -1 << 0x20) >> 0x23;
        iVar5 = 0;
        if (0 < param_1 + -8) {
          do {
            uVar6 = uVar6 + 8;
            *(undefined4 *)(*(int *)(this + 0x3c) + iVar5) = 0;
            *(undefined4 *)(*(int *)(this + 0x3c) + iVar5 + 4) = 0;
            *(undefined4 *)(*(int *)(this + 0x3c) + iVar5 + 8) = 0;
            *(undefined4 *)(*(int *)(this + 0x3c) + iVar5 + 0xc) = 0;
            *(undefined4 *)(*(int *)(this + 0x3c) + iVar5 + 0x10) = 0;
            *(undefined4 *)(*(int *)(this + 0x3c) + iVar5 + 0x14) = 0;
            *(undefined4 *)(*(int *)(this + 0x3c) + iVar5 + 0x18) = 0;
            *(undefined4 *)(*(int *)(this + 0x3c) + iVar5 + 0x1c) = 0;
            iVar5 = iVar5 + 0x20;
            uVar7 = uVar7 - 1;
          } while (uVar7 != 0);
        }
      }
    }
    lVar2 = (longlong)param_1 - uVar6;
    lVar3 = (uVar6 & 0x3fffffff) << 2;
    if ((int)uVar6 < param_1) {
      do {
        *(undefined4 *)(*(int *)(this + 0x3c) + (int)lVar3) = 0;
        lVar3 = lVar3 + 4;
        lVar2 = lVar2 + -1;
      } while (lVar2 != 0);
    }
  }
  return;
}


