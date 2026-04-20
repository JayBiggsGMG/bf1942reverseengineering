/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::SAI::updateStrengths
 * Entry: 00628188
 * Naming: semantic
 */


/* dice::bf::ai::SAI::updateStrengths() */

void __thiscall dice::bf::ai::SAI::updateStrengths(SAI *this)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  uint *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  AIObjectUnit *this_00;
  char cVar9;
  int *piVar8;
  SAI *pSVar10;
  SAI *pSVar11;
  ulonglong uVar12;
  uint *puVar13;
  double dVar14;
  undefined4 local_100;
  uint *local_fc;
  int local_f8;
  undefined4 local_f4;
  string asStack_f0 [12];
  string asStack_e4 [12];
  Debug aDStack_d8 [32];
  ostream aoStack_b8 [184];
  
  local_fc = (uint *)0x0;
  local_f8 = 0;
  local_f4 = 0;
  puVar5 = operator_new(4);
  if (puVar5 == (undefined4 *)0x0) {
    std::string::string(asStack_f0,"");
    std::string::string(asStack_e4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_d8,4,asStack_f0,0,asStack_e4);
    std::operator<<(aoStack_b8,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_d8);
    std::string::~string(asStack_e4);
    std::string::~string(asStack_f0);
  }
  else {
    *puVar5 = &PTR_includeInformation_009722ac;
  }
  piVar6 = (int *)(**(code **)(*IAIEnvironment::instance + 0xdc))
                            (IAIEnvironment::instance,*(undefined4 *)(this + 0x1fc),1);
  (**(code **)(*piVar6 + 0x20))(piVar6,&local_fc,puVar5,0);
  for (puVar13 = local_fc; puVar13 != local_fc + local_f8; puVar13 = puVar13 + 1) {
    uVar1 = *puVar13;
    if (((uVar1 & 0xffff) == 0) ||
       (puVar4 = (uint *)(*informationManager + ((uVar1 & 0xffff) - 1) * 8),
       uVar1 >> 0x10 != (uint)*(ushort *)(puVar4 + 1))) {
      uVar12 = 0;
    }
    else {
      uVar12 = (ulonglong)*puVar4;
    }
    piVar6 = (int *)uVar12;
    local_100 = (**(code **)(*(int *)piVar6[8] + 0x88))();
    iVar7 = (**(code **)(*piVar6 + 0x30))(uVar12);
    if (*(int *)(this + 0x1fc) == iVar7) {
      pSVar11 = this + 0x1c4;
      pSVar10 = this + 0x1dc;
    }
    else {
      pSVar11 = this + 0x194;
      pSVar10 = this + 0x1ac;
    }
    while (uVar12 != 0) {
      piVar8 = (int *)uVar12;
      if (uVar12 == 0xffffffffffffffdc) {
        iVar7 = 0;
      }
      else {
        iVar7 = piVar8[0xc];
      }
      piVar2 = *(int **)(*(int *)(iVar7 + 4) + 0x20);
      this_00 = (AIObjectUnit *)(**(code **)(*piVar2 + 0x98))(piVar2,3);
      cVar9 = AIObjectUnit::isOccupied(this_00);
      if (cVar9 != '\0') {
        dVar14 = (double)(**(code **)(*piVar8 + 0x18))(uVar12);
        *(float *)pSVar11 =
             (float)(dVar14 * (double)**(float **)(iVar7 + 8) + (double)*(float *)pSVar11);
        *(float *)(pSVar11 + 4) =
             (float)(dVar14 * (double)*(float *)(*(int *)(iVar7 + 8) + 4) +
                    (double)*(float *)(pSVar11 + 4));
        *(float *)(pSVar11 + 8) =
             (float)(dVar14 * (double)*(float *)(*(int *)(iVar7 + 8) + 8) +
                    (double)*(float *)(pSVar11 + 8));
        *(float *)(pSVar11 + 0xc) =
             (float)(dVar14 * (double)*(float *)(*(int *)(iVar7 + 8) + 0xc) +
                    (double)*(float *)(pSVar11 + 0xc));
        *(float *)(pSVar11 + 0x10) =
             (float)(dVar14 * (double)*(float *)(*(int *)(iVar7 + 8) + 0x10) +
                    (double)*(float *)(pSVar11 + 0x10));
        *(float *)(pSVar11 + 0x14) =
             (float)(dVar14 * (double)*(float *)(*(int *)(iVar7 + 8) + 0x14) +
                    (double)*(float *)(pSVar11 + 0x14));
        if (uVar12 == 0xffffffffffffffdc) {
          piVar8 = (int *)0x0;
        }
        else {
          piVar8 = (int *)piVar8[9];
        }
        iVar7 = (**(code **)(*piVar8 + 0x40))();
        *(float *)(pSVar10 + iVar7 * 4) = (float)((double)*(float *)(pSVar10 + iVar7 * 4) + dVar14);
      }
      uVar3 = *(undefined4 *)(this + 0x1fc);
      piVar8 = (int *)(**(code **)(*(int *)piVar6[8] + 0x78))((int *)piVar6[8],&local_100);
      if (piVar8 == (int *)0x0) {
        uVar12 = 0xffffffffffffffff;
      }
      else {
        uVar12 = (**(code **)(*piVar8 + 0x58))(piVar8,uVar3);
      }
      if (((uVar12 & 0xffff) == 0) ||
         (puVar4 = (uint *)(*informationManager + (int)(((uVar12 & 0xffff) - 1 & 0xffffffff) << 3)),
         (uVar12 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar4 + 1))) {
        uVar12 = 0;
      }
      else {
        uVar12 = (ulonglong)*puVar4;
      }
    }
  }
  *(float *)(this + 0x1c4) = *(float *)(this + 0x1c4) * 0.5;
  *(float *)(this + 0x1dc) = *(float *)(this + 0x1dc) * 0.5;
  *(float *)(this + 0x194) = *(float *)(this + 0x194) * 0.5;
  *(float *)(this + 0x1ac) = *(float *)(this + 0x1ac) * 0.5;
  *(float *)(this + 0x1c8) = *(float *)(this + 0x1c8) * 0.5;
  *(float *)(this + 0x1e0) = *(float *)(this + 0x1e0) * 0.5;
  *(float *)(this + 0x198) = *(float *)(this + 0x198) * 0.5;
  *(float *)(this + 0x1b0) = *(float *)(this + 0x1b0) * 0.5;
  *(float *)(this + 0x1cc) = *(float *)(this + 0x1cc) * 0.5;
  *(float *)(this + 0x1e4) = *(float *)(this + 0x1e4) * 0.5;
  *(float *)(this + 0x19c) = *(float *)(this + 0x19c) * 0.5;
  *(float *)(this + 0x1b4) = *(float *)(this + 0x1b4) * 0.5;
  *(float *)(this + 0x1d0) = *(float *)(this + 0x1d0) * 0.5;
  *(float *)(this + 0x1e8) = *(float *)(this + 0x1e8) * 0.5;
  *(float *)(this + 0x1a0) = *(float *)(this + 0x1a0) * 0.5;
  *(float *)(this + 0x1b8) = *(float *)(this + 0x1b8) * 0.5;
  *(float *)(this + 0x1d4) = *(float *)(this + 0x1d4) * 0.5;
  *(float *)(this + 0x1ec) = *(float *)(this + 0x1ec) * 0.5;
  *(float *)(this + 0x1a4) = *(float *)(this + 0x1a4) * 0.5;
  *(float *)(this + 0x1bc) = *(float *)(this + 0x1bc) * 0.5;
  *(float *)(this + 0x1d8) = *(float *)(this + 0x1d8) * 0.5;
  *(float *)(this + 0x1f0) = *(float *)(this + 0x1f0) * 0.5;
  *(float *)(this + 0x1a8) = *(float *)(this + 0x1a8) * 0.5;
  *(float *)(this + 0x1c0) = *(float *)(this + 0x1c0) * 0.5;
  operator_delete(puVar5);
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_fc);
  return;
}


