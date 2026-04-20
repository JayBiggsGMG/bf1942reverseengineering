// Original: updateStrengths
// Cleaned: updateStrengths
// Address: 0x0863DC90


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::SAI::updateStrengths() */

void __thiscall dice::bf::ai::SAI::updateStrengths(SAI *this)

{
  float fVar1;
  char cVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  AIObjectUnit *this_00;
  int *piVar6;
  SAI *pSVar7;
  int *piVar8;
  undefined4 extraout_ECX;
  uint uVar9;
  int iVar10;
  SAI *pSVar11;
  longdouble lVar12;
  undefined1 *puVar13;
  allocator *paVar14;
  undefined4 uVar15;
  uint *local_17c;
  SAI *local_174;
  undefined4 local_170 [5];
  allocator local_15c [16];
  int local_14c [4];
  allocator local_13c [16];
  Debug local_12c [16];
  ostream local_11c [224];
  string local_3c [16];
  uint *local_2c;
  uint *local_28;
  int local_24;
  
  local_2c = (uint *)0x0;
  local_28 = (uint *)0x0;
  local_24 = 0;
  puVar3 = operator_new(4);
  *puVar3 = &PTR_includeInformation_087107b8;
  if (puVar3 == (undefined4 *)0x0) {
    uVar15 = extraout_ECX;
    std::string::string(local_3c,"",local_13c);
    paVar14 = local_15c;
    puVar13 = &DAT_08663f96;
    std::string::string((string *)local_14c,"",paVar14);
    ref2::Debug::Debug(local_12c,4,(string *)local_14c,0,local_3c,puVar13,paVar14,uVar15);
    std::operator<<(local_11c,"AI::Allocation failed");
    ref2::Debug::~Debug(local_12c);
    std::string::_Rep::_M_dispose((allocator *)(local_14c[0] + -0xc));
    std::string::~string(local_3c);
  }
  piVar4 = (int *)(**(code **)(*IAIEnvironment::instance + 0xdc))
                            (IAIEnvironment::instance,*(undefined4 *)(this + 0x1dc),1,local_3c);
  (**(code **)(*piVar4 + 0x20))(piVar4,&local_2c,puVar3,0);
  local_17c = local_2c;
  if (local_2c != local_28) {
    do {
      uVar9 = *local_17c & 0xffff;
      if ((uVar9 == 0) ||
         (iVar5 = *informationManager + uVar9 * 8,
         (uint)*(ushort *)(iVar5 + -2) != *local_17c >> 0x10)) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = *(int **)(iVar5 + -8);
      }
      local_170[0] = (**(code **)(*(int *)piVar4[8] + 0x88))((int *)piVar4[8]);
      iVar5 = (**(code **)(*piVar4 + 0x30))(piVar4);
      piVar8 = piVar4;
      if (iVar5 == *(int *)(this + 0x1dc)) {
        pSVar7 = this + 0x1bc;
        pSVar11 = this + 0x1a4;
        local_174 = pSVar7;
      }
      else {
        pSVar11 = this + 0x174;
        pSVar7 = this;
        local_174 = this + 0x18c;
      }
      do {
        iVar5 = 0;
        if (piVar8 != (int *)0xffffffdc) {
          iVar5 = piVar8[0xc];
        }
        piVar6 = *(int **)(*(int *)(iVar5 + 4) + 0x20);
        this_00 = (AIObjectUnit *)(**(code **)(*piVar6 + 0x98))(piVar6,3,pSVar7,pSVar7);
        cVar2 = AIObjectUnit::isOccupied(this_00);
        if (cVar2 != '\0') {
          lVar12 = (longdouble)(**(code **)(*piVar8 + 0x18))(piVar8);
          iVar10 = 0;
          do {
            *(float *)(pSVar11 + iVar10 * 4) =
                 (float)(lVar12 * (longdouble)*(float *)(*(int *)(iVar5 + 8) + iVar10 * 4) +
                        (longdouble)*(float *)(pSVar11 + iVar10 * 4));
            iVar10 = iVar10 + 1;
          } while (iVar10 < 6);
          piVar6 = (int *)0x0;
          if (piVar8 != (int *)0xffffffdc) {
            piVar6 = (int *)piVar8[9];
          }
          iVar5 = (**(code **)(*piVar6 + 0x40))(piVar6);
          *(float *)(local_174 + iVar5 * 4) = (float)lVar12 + *(float *)(local_174 + iVar5 * 4);
        }
        piVar8 = informationManager;
        uVar15 = *(undefined4 *)(this + 0x1dc);
        piVar6 = (int *)(**(code **)(*(int *)piVar4[8] + 0x78))(piVar4[8],local_170,this,this);
        if (piVar6 == (int *)0x0) {
          pSVar7 = (SAI *)0xffffffff;
        }
        else {
          pSVar7 = (SAI *)(**(code **)(*piVar6 + 0x58))(piVar6,uVar15,piVar6,piVar6);
        }
        uVar9 = (uint)pSVar7 & 0xffff;
        if (uVar9 == 0) {
LAB_0863de2d:
          piVar8 = (int *)0x0;
        }
        else {
          pSVar7 = (SAI *)((uint)pSVar7 >> 0x10);
          iVar5 = *piVar8 + uVar9 * 8;
          if ((SAI *)(uint)*(ushort *)(iVar5 + -2) != pSVar7) goto LAB_0863de2d;
          piVar8 = *(int **)(iVar5 + -8);
        }
      } while (piVar8 != (int *)0x0);
      local_17c = local_17c + 1;
    } while (local_17c != local_28);
  }
  fVar1 = _DAT_086648e8;
  iVar5 = 5;
  pSVar7 = this + 0x18c;
  do {
    *(float *)(pSVar7 + 0x18) = *(float *)(pSVar7 + 0x18) * fVar1;
    *(float *)(pSVar7 + 0x30) = *(float *)(pSVar7 + 0x30) * fVar1;
    *(float *)(pSVar7 + -0x18) = *(float *)(pSVar7 + -0x18) * fVar1;
    *(float *)pSVar7 = *(float *)pSVar7 * fVar1;
    pSVar7 = pSVar7 + 4;
    iVar5 = iVar5 + -1;
  } while (-1 < iVar5);
  operator_delete(puVar3);
  std::__simple_alloc<unsigned_int,std::__default_alloc_template<true,0>>::deallocate
            (local_2c,local_24 - (int)local_2c >> 2);
  return;
}

