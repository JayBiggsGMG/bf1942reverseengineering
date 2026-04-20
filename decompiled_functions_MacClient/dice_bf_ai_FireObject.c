/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::FireObject::FireObject
 * Entry: 00675a3c
 * Naming: semantic
 */


/* dice::bf::ai::FireObject::FireObject(dice::ref2::Pos3, dice::ref2::Pos3, float*, __bool8, float,
   float) */

void __thiscall
dice::bf::ai::FireObject::FireObject
          (double param_1,double param_2,FireObject *this,undefined4 param_4,undefined4 param_5,
          undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
          longlong param_10)

{
  bool bVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  void *pvVar5;
  longlong lVar4;
  int iVar6;
  undefined4 *puVar8;
  longlong lVar7;
  int iVar9;
  ulonglong uVar10;
  undefined4 uStack0000001c;
  undefined4 uStack00000020;
  undefined4 uStack00000024;
  undefined4 uStack00000028;
  undefined4 uStack0000002c;
  undefined4 uStack00000030;
  FireObject in_stack_0000003b;
  string asStack_d0 [12];
  string asStack_c4 [12];
  Debug aDStack_b8 [32];
  ostream aoStack_98 [152];
  
  *this = in_stack_0000003b;
  *(undefined4 *)(this + 8) = param_4;
  *(undefined4 *)(this + 0xc) = param_5;
  *(undefined4 *)(this + 0x10) = param_6;
  *(undefined4 *)(this + 0x14) = param_7;
  *(undefined4 *)(this + 0x18) = param_8;
  *(undefined4 *)(this + 0x1c) = param_9;
  *(float *)(this + 0x20) = (float)param_1;
  *(float *)(this + 0x24) = (float)param_2;
  uStack0000001c = param_4;
  uStack00000020 = param_5;
  uStack00000024 = param_6;
  uStack00000028 = param_7;
  uStack0000002c = param_8;
  uStack00000030 = param_9;
  uVar3 = (**(code **)(*IAISettings::instance + 0x30))();
  pvVar5 = operator_new__((ulong)((uVar3 & 0xffffffff) << 2));
  if (pvVar5 == (void *)0x0) {
    std::string::string(asStack_d0,"");
    std::string::string(asStack_c4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b8,4,asStack_d0,0,asStack_c4);
    std::operator<<(aoStack_98,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_b8);
    std::string::~string(asStack_c4);
    std::string::~string(asStack_d0);
  }
  iVar9 = (int)uVar3;
  *(void **)(this + 4) = pvVar5;
  uVar2 = 0;
  if (0 < iVar9) {
    if (8 < iVar9) {
      bVar1 = false;
      if ((-1 < iVar9) && (iVar9 < 0x7fffffff)) {
        bVar1 = true;
      }
      if (bVar1) {
        uVar10 = (uVar3 - 1 << 0x20) >> 0x23;
        iVar6 = 0;
        lVar7 = param_10;
        if (0 < iVar9 + -8) {
          do {
            puVar8 = (undefined4 *)lVar7;
            uVar2 = uVar2 + 8;
            *(undefined4 *)(*(int *)(this + 4) + iVar6) = *puVar8;
            *(undefined4 *)(*(int *)(this + 4) + iVar6 + 4) = puVar8[1];
            *(undefined4 *)(*(int *)(this + 4) + iVar6 + 8) = puVar8[2];
            *(undefined4 *)(*(int *)(this + 4) + iVar6 + 0xc) = puVar8[3];
            *(undefined4 *)(*(int *)(this + 4) + iVar6 + 0x10) = puVar8[4];
            *(undefined4 *)(*(int *)(this + 4) + iVar6 + 0x14) = puVar8[5];
            *(undefined4 *)(*(int *)(this + 4) + iVar6 + 0x18) = puVar8[6];
            lVar7 = lVar7 + 0x20;
            *(undefined4 *)(*(int *)(this + 4) + iVar6 + 0x1c) = puVar8[7];
            iVar6 = iVar6 + 0x20;
            uVar10 = uVar10 - 1;
          } while (uVar10 != 0);
        }
      }
    }
    lVar7 = uVar3 - uVar2;
    lVar4 = (uVar2 & 0x3fffffff) * 4;
    param_10 = param_10 + lVar4;
    if ((int)uVar2 < iVar9) {
      do {
        puVar8 = (undefined4 *)param_10;
        param_10 = param_10 + 4;
        *(undefined4 *)(*(int *)(this + 4) + (int)lVar4) = *puVar8;
        lVar4 = lVar4 + 4;
        lVar7 = lVar7 + -1;
      } while (lVar7 != 0);
    }
  }
  return;
}


