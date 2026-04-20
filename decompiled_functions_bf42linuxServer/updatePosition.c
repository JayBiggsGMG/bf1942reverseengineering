// Original: updatePosition
// Cleaned: updatePosition
// Address: 0x085D6E10


/* dice::bf::ai::AIInformationGrid::updatePosition(unsigned int) */

void __thiscall
dice::bf::ai::AIInformationGrid::updatePosition(AIInformationGrid *this,uint param_1)

{
  InfoInfo *pIVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  AIInformationGrid *pAVar5;
  int *piVar6;
  uint *puVar7;
  undefined4 local_17c;
  undefined4 local_178;
  undefined4 local_174;
  InfoInfo local_170;
  uint local_2c [7];
  
  if (((param_1 & 0xffff) == 0) ||
     (iVar4 = *informationManager + (param_1 & 0xffff) * 8,
     (uint)*(ushort *)(iVar4 + -2) != param_1 >> 0x10)) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = *(int **)(iVar4 + -8);
  }
  if (piVar6 != (int *)0x0) {
    puVar7 = &param_1;
    pAVar5 = this + 0x28;
    std::
    _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::bf::ai::AIInformationGrid::InfoInfo*>,std::_Select1st<std::pair<unsigned_int_const,dice::bf::ai::AIInformationGrid::InfoInfo*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::bf::ai::AIInformationGrid::InfoInfo*>>>
    ::find(local_2c);
    (**(code **)(*piVar6 + 8))(piVar6,pAVar5,puVar7);
    pIVar1 = *(InfoInfo **)(local_2c[0] + 0x14);
    local_17c = *(undefined4 *)pIVar1;
    local_178 = *(undefined4 *)(pIVar1 + 4);
    local_174 = *(undefined4 *)(pIVar1 + 8);
    local_170 = pIVar1[0xc];
    puVar3 = (undefined4 *)(**(code **)(*piVar6 + 0x1c))(piVar6);
    uVar2 = *puVar3;
    iVar4 = (**(code **)(*piVar6 + 0x1c))(piVar6);
    *(undefined4 *)(pIVar1 + 4) = *(undefined4 *)(iVar4 + 8);
    *(undefined4 *)pIVar1 = uVar2;
    updateElementInCells(this,param_1,(InfoInfo *)&local_17c,pIVar1);
  }
  return;
}

