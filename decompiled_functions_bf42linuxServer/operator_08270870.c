// Original: operator=
// Cleaned: operator
// Address: 0x08270870


/* dice::anim::Skeleton::TEMPNAMEPLACEHOLDERVALUE(dice::anim::Skeleton&) */

Skeleton * __thiscall dice::anim::Skeleton::operator=(Skeleton *this,Skeleton *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  Bone *this_00;
  Bone *pBVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  int local_24;
  int local_20;
  int local_14;
  
  iVar5 = *(int *)this;
  uVar2 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 4) = uVar2;
  if (iVar5 != 0) {
    piVar3 = m_skeletonSmallBoneMemoryPool;
    if (*(char *)(iVar5 + 0xe4) != '\0') {
      piVar3 = m_skeletonLargeBoneMemoryPool;
    }
    (**(code **)(*piVar3 + 0x10))(piVar3,iVar5,uVar2,uVar2);
  }
  iVar5 = *(int *)(param_1 + 4);
  iVar9 = iVar5 * 0x1d;
  uVar1 = iVar5 * 0xe8;
  if (uVar1 < 0x911) {
    this_00 = (Bone *)(**(code **)(*m_skeletonSmallBoneMemoryPool + 0xc))
                                (m_skeletonSmallBoneMemoryPool,uVar1,iVar9,iVar9);
    this_00[0xe4] = (Bone)0x0;
    pBVar4 = this_00;
  }
  else {
    this_00 = (Bone *)(**(code **)(*m_skeletonLargeBoneMemoryPool + 0xc))
                                (m_skeletonLargeBoneMemoryPool,uVar1,iVar9,iVar9);
    this_00[0xe4] = (Bone)0x1;
    pBVar4 = this_00;
  }
  while (iVar5 = iVar5 + -1, iVar5 != -1) {
    Bone::Bone(this_00);
    this_00 = this_00 + 0xe8;
  }
  *(Bone **)this = pBVar4;
  local_14 = 0;
  if (0 < *(int *)(param_1 + 4)) {
    local_20 = 0;
    do {
      puVar7 = (undefined4 *)(local_20 + *(int *)this);
      puVar8 = (undefined4 *)(local_20 + *(int *)param_1);
      puVar10 = puVar7;
      for (iVar5 = 0x39; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar10 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar10 = puVar10 + 1;
      }
      *(undefined1 *)puVar10 = *(undefined1 *)puVar8;
      puVar7[1] = 0;
      iVar5 = *(int *)param_1;
      if (*(int *)(iVar5 + 4 + local_20) == 0) {
        local_24 = *(int *)(param_1 + 4);
      }
      else {
        local_24 = *(int *)(param_1 + 4);
        iVar9 = 0;
        if (0 < local_24) {
          iVar6 = 0;
          do {
            if (*(int *)(iVar5 + 4 + local_20) == iVar6 + iVar5) {
              puVar7[1] = iVar6 + *(int *)this;
              local_24 = *(int *)(param_1 + 4);
              break;
            }
            iVar9 = iVar9 + 1;
            iVar6 = iVar6 + 0xe8;
          } while (iVar9 < local_24);
        }
      }
      local_20 = local_20 + 0xe8;
      local_14 = local_14 + 1;
    } while (local_14 < local_24);
  }
  std::vector<int,std::allocator<int>>::operator=
            ((vector<int,std::allocator<int>> *)(this + 0x14),(vector *)(param_1 + 0x14));
  std::string::assign((string *)(this + 0x20));
  *(undefined4 *)(this + 0x24) = *(undefined4 *)(param_1 + 0x24);
  return this;
}

