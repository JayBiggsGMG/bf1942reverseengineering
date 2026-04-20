// Original: addInfo
// Cleaned: addInfo
// Address: 0x085D6A10


/* dice::bf::ai::AIInformationGrid::addInfo(unsigned int) */

void __thiscall dice::bf::ai::AIInformationGrid::addInfo(AIInformationGrid *this,uint param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  InfoInfo *pIVar4;
  AIInformationGrid *pAVar5;
  undefined4 extraout_ECX;
  int *piVar6;
  int *piVar7;
  longdouble lVar8;
  undefined1 *puVar9;
  uint *puVar10;
  allocator *paVar11;
  undefined4 uVar12;
  float local_184;
  uint local_174 [2];
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  InfoInfo local_160;
  allocator local_15c [16];
  int local_14c [4];
  allocator local_13c [16];
  string local_12c [16];
  Debug local_11c [16];
  ostream local_10c [224];
  int local_2c;
  char local_28;
  
  if (((param_1 & 0xffff) == 0) ||
     (iVar3 = *informationManager + (param_1 & 0xffff) * 8,
     (uint)*(ushort *)(iVar3 + -2) != param_1 >> 0x10)) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = *(int **)(iVar3 + -8);
  }
  if (piVar6 != (int *)0x0) {
    piVar7 = (int *)0x0;
    if (piVar6 != (int *)0xffffffdc) {
      piVar7 = (int *)piVar6[9];
    }
    puVar2 = (undefined4 *)(**(code **)(*piVar6 + 0x1c))(piVar6);
    if (piVar7 == (int *)0x0) {
      local_184 = 0.0;
    }
    else {
      lVar8 = (longdouble)(**(code **)(*piVar7 + 0x28))(piVar7);
      local_184 = (float)lVar8;
    }
    local_174[0] = param_1;
    puVar10 = local_174;
    pAVar5 = this + 0x28;
    local_174[1] = 0;
    std::
    _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::bf::ai::AIInformationGrid::InfoInfo*>,std::_Select1st<std::pair<unsigned_int_const,dice::bf::ai::AIInformationGrid::InfoInfo*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::bf::ai::AIInformationGrid::InfoInfo*>>>
    ::insert_unique((pair *)&local_2c);
    if (local_28 == '\0') {
      pIVar4 = *(InfoInfo **)(local_2c + 0x14);
      local_16c = *(undefined4 *)pIVar4;
      local_168 = *(undefined4 *)(pIVar4 + 4);
      local_164 = *(undefined4 *)(pIVar4 + 8);
      local_160 = pIVar4[0xc];
      if (((param_1 & 0xffff) == 0) ||
         (iVar3 = *informationManager + (param_1 & 0xffff) * 8,
         (uint)*(ushort *)(iVar3 + -2) != param_1 >> 0x10)) {
        piVar6 = (int *)0x0;
      }
      else {
        piVar6 = *(int **)(iVar3 + -8);
      }
      if (piVar6 != (int *)0x0) {
        puVar2 = (undefined4 *)(**(code **)(*piVar6 + 0x1c))(piVar6,pAVar5,puVar10);
        uVar12 = *puVar2;
        iVar3 = (**(code **)(*piVar6 + 0x1c))(piVar6);
        uVar1 = *(undefined4 *)(iVar3 + 8);
        *(undefined4 *)pIVar4 = uVar12;
        *(undefined4 *)(pIVar4 + 4) = uVar1;
        updateElementInCells(this,param_1,(InfoInfo *)&local_16c,pIVar4);
      }
    }
    else {
      pIVar4 = (InfoInfo *)MemoryPool::allocate((MemoryPool *)InfoInfo::s_pool,0x10);
      *(undefined4 *)pIVar4 = 0;
      *(undefined4 *)(pIVar4 + 4) = 0;
      if (pIVar4 == (InfoInfo *)0x0) {
        uVar12 = extraout_ECX;
        std::string::string(local_12c,"",local_13c);
        paVar11 = local_15c;
        puVar9 = &DAT_08663f96;
        std::string::string((string *)local_14c,"",paVar11);
        ref2::Debug::Debug(local_11c,4,(string *)local_14c,0,local_12c,puVar9,paVar11,uVar12);
        std::operator<<(local_10c,"AI::Allocation failed");
        ref2::Debug::~Debug(local_11c);
        std::string::_Rep::_M_dispose((allocator *)(local_14c[0] + -0xc));
        std::string::~string(local_12c);
      }
      uVar12 = *puVar2;
      *(undefined4 *)(pIVar4 + 4) = puVar2[2];
      *(undefined4 *)pIVar4 = uVar12;
      pIVar4[0xc] = (InfoInfo)0x0;
      *(float *)(pIVar4 + 8) = local_184;
      addElementToCells(this,param_1,pIVar4);
      *(InfoInfo **)(local_2c + 0x14) = pIVar4;
    }
  }
  return;
}

