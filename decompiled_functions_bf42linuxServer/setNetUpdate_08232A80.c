// Original: setNetUpdate
// Cleaned: setNetUpdate
// Address: 0x08232A80


/* dice::ref2::world::KitNetworkable::setNetUpdate(dice::ref2::io::BitStream&, float, bool,
   dice::ref2::io::BaseLineData*, bool) */

void dice::ref2::world::KitNetworkable::setNetUpdate
               (BitStream *param_1,float param_2,bool param_3,BaseLineData *param_4,bool param_5)

{
  int *piVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  BaseMatrix4 *pBVar5;
  int iVar6;
  uint uVar7;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  int *piVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined3 in_stack_0000000d;
  ref2 *prVar12;
  ref2 *this;
  uint local_174;
  uint local_170;
  BaseQuaternion<float> local_16c [16];
  undefined4 local_15c;
  undefined4 local_158;
  IObject *local_154;
  int local_14c [4];
  allocator local_13c [16];
  int local_12c [4];
  BaseMatrix4 local_11c [16];
  ostream local_10c [32];
  undefined4 local_ec;
  undefined4 local_e8;
  IObject *local_e4;
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  uVar3 = io::BitStream::getBitPosition((BitStream *)param_2);
  *(undefined4 *)(param_1 + 0x30) = uVar3;
  local_170 = 0;
  if (param_1[0x1d] != (BitStream)0x0) {
    param_1[0x1d] = (BitStream)0x0;
    param_4._0_1_ = '\x01';
  }
  iVar4 = (**(code **)(**(int **)(param_1 + 8) + 0x20))(*(int **)(param_1 + 8));
  if (iVar4 == 3) {
    param_4._0_1_ = '\x01';
  }
  if ((char)param_4 != '\0') {
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  iVar4 = *(int *)(param_1 + 0x24);
  if (iVar4 == 0) {
    uVar7 = 0;
    local_174 = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(undefined4 *)(param_1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 0x24) = 1;
  }
  else {
    if (iVar4 == 0x10) {
      *(uint *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1U & 0xf;
      *(undefined4 *)(param_1 + 0x24) = 0xf;
      iVar4 = 0xf;
    }
    uVar7 = *(uint *)(param_1 + 0x28);
    local_174 = uVar7 + 1 & 0xf;
    *(uint *)(param_1 + 0x28) = local_174;
    *(int *)(param_1 + 0x24) = iVar4 + 1;
  }
  if (uVar7 != local_174) {
    puVar10 = (undefined4 *)(uVar7 * 0x30 + *(int *)(param_1 + 0x4c));
    puVar11 = (undefined4 *)(local_174 * 0x30 + *(int *)(param_1 + 0x4c));
    for (iVar4 = 0xc; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar11 = *puVar10;
      puVar10 = puVar10 + 1;
      puVar11 = puVar11 + 1;
    }
  }
  iVar4 = local_174 * 0x30;
  *(undefined4 *)(*(int *)(param_1 + 0x4c) + iVar4) = _param_3;
  this = (ref2 *)&local_170;
  io::BitStream::readBits((BitStream *)param_2,this,4);
  uVar3 = extraout_ECX;
  if ((local_170 & 1) != 0) {
    iVar9 = iVar4 + *(int *)(param_1 + 0x4c);
    this = (ref2 *)param_2;
    io::BitStream::readFullVector();
    *(int *)(iVar9 + 4) = local_2c;
    *(undefined4 *)(iVar9 + 8) = local_28;
    *(undefined4 *)(iVar9 + 0xc) = local_24;
    uVar3 = extraout_ECX_03;
  }
  if ((local_170 & 2) != 0) {
    iVar9 = *(int *)(param_1 + 0x4c);
    this = (ref2 *)0x0;
    iVar6 = io::BitStream::readUnsigned((BitStream *)param_2,0,0x100);
    *(int *)(iVar9 + 0x20 + iVar4) = iVar6 + -1;
    uVar3 = extraout_ECX_02;
  }
  if ((local_170 & 4) != 0) {
    iVar9 = *(int *)(param_1 + 0x4c);
    uVar2 = io::BitStream::readBool((BitStream *)param_2);
    *(undefined1 *)(iVar9 + 0x28 + iVar4) = uVar2;
    uVar3 = extraout_ECX_01;
  }
  if ((local_170 & 8) != 0) {
    iVar9 = *(int *)(param_1 + 0x4c);
    this = (ref2 *)0x0;
    iVar6 = io::BitStream::readUnsigned((BitStream *)param_2,0,8);
    *(int *)(iVar9 + 0x2c + iVar4) = iVar6 + -1;
    uVar3 = extraout_ECX_00;
  }
  if (*(char *)((int)param_2 + 0x20) != '\0') {
    this = (ref2 *)&local_2c;
    formatString(this,"error reading data",uVar3,uVar3);
    std::string::string((string *)local_12c,"",local_13c);
    std::string::string((string *)local_14c,"",(allocator *)&local_15c);
    prVar12 = (ref2 *)local_16c;
    Debug::Debug((Debug *)local_11c,4,(string *)local_14c,0,(string *)local_12c);
    std::operator<<(local_10c,(string *)this);
    Debug::~Debug((Debug *)local_11c);
    LOCK();
    piVar1 = (int *)(local_14c[0] + -4);
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      this = prVar12;
      std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_12c[0] + -4);
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      this = prVar12;
      std::string::_Rep::_M_destroy((allocator *)(local_12c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_2c + -4);
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c + -0xc));
      this = prVar12;
    }
    *(undefined4 *)((int)param_2 + 0x24) = 0;
    *(undefined1 *)((int)param_2 + 0x20) = 0;
  }
  iVar4 = io::BitStream::getBitPosition((BitStream *)param_2);
  m_bitsReadThisFrame = m_bitsReadThisFrame + (iVar4 - *(int *)(param_1 + 0x30));
  if (local_170 != 0) {
    uVar7 = local_170 & 1;
    if ((char)uVar7 != '\0') {
      piVar8 = (int *)0x0;
      param_2 = (float)local_16c;
      piVar1 = *(int **)(param_1 + 0x3c);
      if (piVar1 != (int *)0x0) {
        piVar8 = (int *)(**(code **)(*piVar1 + 8))(piVar1,IID_ICompositeObject,param_1,param_1);
      }
      if ((piVar8 == (int *)0x0) || (piVar8[0x14] == 0)) {
        pBVar5 = (BaseMatrix4 *)(**(code **)(*piVar1 + 0x40))(piVar1);
      }
      else {
        pBVar5 = (BaseMatrix4 *)(**(code **)(*piVar8 + 0x74))(piVar8);
      }
      BaseQuaternion<float>::fromMat((BaseQuaternion<float> *)param_2,pBVar5);
      this = (ref2 *)local_11c;
      iVar4 = local_174 * 0x30 + *(int *)(param_1 + 0x4c);
      local_15c = *(undefined4 *)(iVar4 + 4);
      local_158 = *(undefined4 *)(iVar4 + 8);
      local_154 = *(IObject **)(iVar4 + 0xc);
      pBVar5 = (BaseMatrix4 *)this;
      BaseQuaternion<float>::toMat((BaseQuaternion<float> *)param_2,(BaseMatrix4 *)this);
      local_ec = local_15c;
      local_e8 = local_158;
      local_e4 = local_154;
      uVar7 = setTransformation(local_154,(Mat4 *)pBVar5);
    }
    if ((local_170 & 2) != 0) {
      this = *(ref2 **)(*(int *)(param_1 + 0x4c) + 0x20 + local_174 * 0x30);
      (**(code **)(**(int **)(param_1 + 0x3c) + 0xec))
                (*(undefined4 *)(param_1 + 0x3c),this,uVar7,uVar7);
    }
    if ((local_170 & 4) != 0) {
      if (*(char *)(*(int *)(param_1 + 0x4c) + 0x28 + local_174 * 0x30) == '\0') {
        (**(code **)(**(int **)(param_1 + 0x3c) + 0x100))(*(int **)(param_1 + 0x3c),this);
      }
      else {
        (**(code **)(**(int **)(param_1 + 0x3c) + 0xfc))(*(int **)(param_1 + 0x3c));
      }
    }
    if ((local_170 & 8) != 0) {
      (**(code **)(**(int **)(param_1 + 0x3c) + 0x108))
                (*(undefined4 *)(param_1 + 0x3c),
                 *(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x2c + local_174 * 0x30),param_2,param_2
                );
    }
  }
  return;
}

