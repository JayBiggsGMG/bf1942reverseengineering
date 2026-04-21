// Original: addAndUpdatePosition
// Cleaned: addAndUpdatePosition
// Address: 0x085D6EE0


/* dice::bf::ai::AIInformationGrid::addAndUpdatePosition(unsigned int) */

void __thiscall
dice::bf::ai::AIInformationGrid::addAndUpdatePosition(AIInformationGrid *this,uint param_1)

{
  undefined4 uVar1;
  bool bVar2;
  undefined4 *puVar3;
  int iVar4;
  InfoInfo *pIVar5;
  undefined4 extraout_ECX;
  int *piVar6;
  int *piVar7;
  longdouble lVar8;
  AIInformationGrid *pAVar9;
  undefined1 *puVar10;
  uint *puVar11;
  allocator *paVar12;
  undefined4 uVar13;
  float local_190;
  uint local_184 [6];
  uint local_16c [4];
  uint local_15c [4];
  uint local_14c [4];
  Debug local_13c [16];
  ostream local_12c [224];
  uint local_4c;
  undefined4 local_48;
  undefined4 local_44;
  InfoInfo local_40;
  uint local_3c;
  uint local_2c [7];
  
  puVar11 = &param_1;
  pAVar9 = this + 0x28;
  std::
  _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::bf::ai::AIInformationGrid::InfoInfo*>,std::_Select1st<std::pair<unsigned_int_const,dice::bf::ai::AIInformationGrid::InfoInfo*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::bf::ai::AIInformationGrid::InfoInfo*>>>
  ::find(local_2c);
  local_3c = *(uint *)(this + 0x28);
  if (local_2c[0] == local_3c) {
    if (((param_1 & 0xffff) == 0) ||
       (iVar4 = *informationManager + (param_1 & 0xffff) * 8,
       (uint)*(ushort *)(iVar4 + -2) != param_1 >> 0x10)) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = *(int **)(iVar4 + -8);
    }
    if (piVar7 != (int *)0x0) {
      piVar6 = (int *)0x0;
      if (piVar7 != (int *)0xffffffdc) {
        piVar6 = (int *)piVar7[9];
      }
      puVar3 = (undefined4 *)(**(code **)(*piVar7 + 0x1c))(piVar7,pAVar9,puVar11);
      if (piVar6 == (int *)0x0) {
        local_190 = 0.0;
      }
      else {
        lVar8 = (longdouble)(**(code **)(*piVar6 + 0x28))(piVar6);
        local_190 = (float)lVar8;
      }
      pIVar5 = (InfoInfo *)MemoryPool::allocate((MemoryPool *)InfoInfo::s_pool,0x10);
      *(undefined4 *)pIVar5 = 0;
      *(undefined4 *)(pIVar5 + 4) = 0;
      if (pIVar5 == (InfoInfo *)0x0) {
        uVar13 = extraout_ECX;
        std::string::string((string *)&local_4c,"",(allocator *)local_14c);
        paVar12 = (allocator *)local_16c;
        puVar10 = &DAT_08663f96;
        std::string::string((string *)local_15c,"",paVar12);
        ref2::Debug::Debug(local_13c,4,(string *)local_15c,0,(string *)&local_4c,puVar10,paVar12,
                           uVar13);
        std::operator<<(local_12c,"AI::Allocation failed");
        ref2::Debug::~Debug(local_13c);
        std::string::_Rep::_M_dispose((allocator *)(local_15c[0] - 0xc));
        std::string::~string((string *)&local_4c);
      }
      uVar13 = *puVar3;
      *(undefined4 *)(pIVar5 + 4) = puVar3[2];
      *(undefined4 *)pIVar5 = uVar13;
      pIVar5[0xc] = (InfoInfo)0x0;
      *(float *)(pIVar5 + 8) = local_190;
      addElementToCells(this,param_1,pIVar5);
      std::
      _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::bf::ai::AIInformationGrid::InfoInfo*>,std::_Select1st<std::pair<unsigned_int_const,dice::bf::ai::AIInformationGrid::InfoInfo*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::bf::ai::AIInformationGrid::InfoInfo*>>>
      ::lower_bound(local_184 + 2);
      bVar2 = false;
      local_16c[0] = *(uint *)(this + 0x28);
      if ((local_184[2] == local_16c[0]) || (param_1 < *(uint *)(local_184[2] + 0x10))) {
        bVar2 = true;
      }
      if (bVar2) {
        local_184[0] = param_1;
        local_14c[0] = local_184[2];
        local_4c = local_184[2];
        local_184[1] = 0;
        std::
        _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::bf::ai::AIInformationGrid::InfoInfo*>,std::_Select1st<std::pair<unsigned_int_const,dice::bf::ai::AIInformationGrid::InfoInfo*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::bf::ai::AIInformationGrid::InfoInfo*>>>
        ::insert_unique(local_15c,this + 0x28,&local_4c,local_184);
        local_184[2] = local_15c[0];
      }
      *(InfoInfo **)(local_184[2] + 0x14) = pIVar5;
    }
  }
  else {
    pIVar5 = *(InfoInfo **)(local_2c[0] + 0x14);
    local_4c = *(uint *)pIVar5;
    local_48 = *(undefined4 *)(pIVar5 + 4);
    local_44 = *(undefined4 *)(pIVar5 + 8);
    local_40 = pIVar5[0xc];
    if (((param_1 & 0xffff) == 0) ||
       (iVar4 = *informationManager + (param_1 & 0xffff) * 8,
       (uint)*(ushort *)(iVar4 + -2) != param_1 >> 0x10)) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = *(int **)(iVar4 + -8);
    }
    if (piVar7 != (int *)0x0) {
      puVar3 = (undefined4 *)(**(code **)(*piVar7 + 0x1c))(piVar7);
      uVar13 = *puVar3;
      iVar4 = (**(code **)(*piVar7 + 0x1c))(piVar7);
      uVar1 = *(undefined4 *)(iVar4 + 8);
      *(undefined4 *)pIVar5 = uVar13;
      *(undefined4 *)(pIVar5 + 4) = uVar1;
      updateElementInCells(this,param_1,(InfoInfo *)&local_4c,pIVar5);
    }
  }
  return;
}

