// Original: setNetUpdate
// Cleaned: setNetUpdate
// Address: 0x08231E00


/* dice::ref2::world::ItemNetworkable::setNetUpdate(dice::ref2::io::BitStream&, float, bool,
   dice::ref2::io::BaseLineData*, bool) */

void dice::ref2::world::ItemNetworkable::setNetUpdate
               (BitStream *param_1,float param_2,bool param_3,BaseLineData *param_4,bool param_5)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint extraout_ECX;
  uint extraout_ECX_00;
  int *piVar7;
  BitStream *pBVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  BaseQuaternion<float> *this;
  undefined8 uVar13;
  undefined3 in_stack_0000000d;
  BaseMatrix4 *pBVar14;
  BaseMatrix4 *pBVar15;
  uint uVar16;
  uint local_170;
  BaseQuaternion<float> local_16c [16];
  undefined4 local_15c;
  undefined4 local_158;
  IObject *local_154;
  int local_14c [4];
  allocator local_13c [16];
  int local_12c [4];
  Debug local_11c [16];
  ostream local_10c [32];
  undefined4 local_ec;
  undefined4 local_e8;
  IObject *local_e4;
  int local_2c;
  undefined4 local_28;
  uint local_24;
  
  uVar3 = io::BitStream::getBitPosition((BitStream *)param_2);
  *(undefined4 *)(param_1 + 0x30) = uVar3;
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
    uVar6 = 0;
    local_170 = 0;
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
    uVar6 = *(uint *)(param_1 + 0x28);
    local_170 = uVar6 + 1 & 0xf;
    *(uint *)(param_1 + 0x28) = local_170;
    *(int *)(param_1 + 0x24) = iVar4 + 1;
  }
  if (uVar6 != local_170) {
    puVar11 = (undefined4 *)(uVar6 * 0x30 + *(int *)(param_1 + 0x4c));
    puVar12 = (undefined4 *)(local_170 * 0x30 + *(int *)(param_1 + 0x4c));
    for (iVar4 = 0xc; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar12 = *puVar11;
      puVar11 = puVar11 + 1;
      puVar12 = puVar12 + 1;
    }
  }
  iVar4 = local_170 * 0x30;
  *(uint *)(*(int *)(param_1 + 0x4c) + iVar4) = _param_3;
  pBVar14 = (BaseMatrix4 *)0x5;
  uVar16 = _param_3;
  uVar5 = io::BitStream::readUnsigned((BitStream *)param_2,5);
  cVar2 = (char)(uVar5 & 1);
  uVar6 = uVar5 & 1;
  if (cVar2 != '\0') {
    iVar10 = iVar4 + *(int *)(param_1 + 0x4c);
    pBVar14 = (BaseMatrix4 *)param_2;
    _param_3 = extraout_ECX;
    uVar16 = extraout_ECX;
    io::BitStream::readFullVector();
    *(int *)(iVar10 + 4) = local_2c;
    *(undefined4 *)(iVar10 + 8) = local_28;
    *(uint *)(iVar10 + 0xc) = local_24;
    uVar6 = local_24;
  }
  if ((uVar5 & 2) != 0) {
    _param_3 = 0x20;
    pBVar14 = (BaseMatrix4 *)(*(int *)(param_1 + 0x4c) + iVar4 + 0x20);
    uVar16 = uVar6;
    uVar6 = io::BitStream::readBits((BitStream *)param_2,pBVar14,0x20);
  }
  if ((uVar5 & 4) != 0) {
    _param_3 = 0x20;
    pBVar14 = (BaseMatrix4 *)(*(int *)(param_1 + 0x4c) + iVar4 + 0x24);
    uVar16 = uVar6;
    uVar6 = io::BitStream::readBits((BitStream *)param_2,pBVar14,0x20);
  }
  if ((uVar5 & 8) != 0) {
    iVar10 = *(int *)(param_1 + 0x4c);
    uVar6 = io::BitStream::readBool((BitStream *)param_2);
    *(char *)(iVar10 + 0x28 + iVar4) = (char)uVar6;
  }
  if ((uVar5 & 0x10) != 0) {
    _param_3 = 0x20;
    pBVar14 = (BaseMatrix4 *)(iVar4 + *(int *)(param_1 + 0x4c) + 0x2c);
    io::BitStream::readBits((BitStream *)param_2,pBVar14,0x20);
    uVar16 = uVar6;
  }
  if (*(char *)((int)param_2 + 0x20) == '\0') {
    iVar4 = io::BitStream::getBitPosition((BitStream *)param_2);
    this = *(BaseQuaternion<float> **)(param_1 + 0x30);
    iVar4 = iVar4 - (int)this;
    m_bitsReadThisFrame = m_bitsReadThisFrame + iVar4;
    if (uVar5 != 0) {
      pBVar8 = param_1;
      if (cVar2 != '\0') {
        piVar1 = *(int **)(param_1 + 0x3c);
        this = local_16c;
        piVar7 = (int *)0x0;
        if (piVar1 != (int *)0x0) {
          pBVar14 = IID_ICompositeObject;
          _param_3 = extraout_ECX_00;
          uVar16 = extraout_ECX_00;
          piVar7 = (int *)(**(code **)(*piVar1 + 8))
                                    (piVar1,IID_ICompositeObject,extraout_ECX_00,extraout_ECX_00);
        }
        if ((piVar7 == (int *)0x0) || (piVar7[0x14] == 0)) {
          pBVar14 = (BaseMatrix4 *)(**(code **)(*piVar1 + 0x40))(piVar1,pBVar14,_param_3,uVar16);
        }
        else {
          pBVar14 = (BaseMatrix4 *)(**(code **)(*piVar7 + 0x74))(piVar7);
        }
        BaseQuaternion<float>::fromMat(this,pBVar14);
        iVar4 = local_170 * 0x30 + *(int *)(param_1 + 0x4c);
        pBVar14 = (BaseMatrix4 *)local_11c;
        local_15c = *(undefined4 *)(iVar4 + 4);
        local_158 = *(undefined4 *)(iVar4 + 8);
        local_154 = *(IObject **)(iVar4 + 0xc);
        pBVar15 = pBVar14;
        BaseQuaternion<float>::toMat(this,pBVar14);
        local_ec = local_15c;
        local_e8 = local_158;
        local_e4 = local_154;
        uVar13 = setTransformation(local_154,(Mat4 *)pBVar15);
        pBVar8 = (BitStream *)((ulonglong)uVar13 >> 0x20);
        iVar4 = (int)uVar13;
      }
      uVar13 = CONCAT44(pBVar8,iVar4);
      if ((uVar5 & 2) != 0) {
        pBVar14 = *(BaseMatrix4 **)(*(int *)(param_1 + 0x4c) + 0x20 + local_170 * 0x30);
        uVar13 = (**(code **)(**(int **)(param_1 + 0x3c) + 0xec))
                           (*(undefined4 *)(param_1 + 0x3c),pBVar14,this,this);
      }
      uVar9 = (undefined4)((ulonglong)uVar13 >> 0x20);
      uVar3 = (undefined4)uVar13;
      if ((uVar5 & 4) != 0) {
        pBVar14 = *(BaseMatrix4 **)(*(int *)(param_1 + 0x4c) + 0x24 + local_170 * 0x30);
        uVar3 = (**(code **)(**(int **)(param_1 + 0x3c) + 0xf4))
                          (*(undefined4 *)(param_1 + 0x3c),pBVar14,uVar9,uVar9);
      }
      if ((uVar5 & 8) != 0) {
        if (*(char *)(*(int *)(param_1 + 0x4c) + 0x28 + local_170 * 0x30) == '\0') {
          uVar3 = (**(code **)(**(int **)(param_1 + 0x3c) + 0x100))
                            (*(int **)(param_1 + 0x3c),pBVar14);
        }
        else {
          uVar3 = (**(code **)(**(int **)(param_1 + 0x3c) + 0xfc))(*(int **)(param_1 + 0x3c));
        }
      }
      if ((uVar5 & 0x10) != 0) {
        (**(code **)(**(int **)(param_1 + 0x3c) + 0x108))
                  (*(undefined4 *)(param_1 + 0x3c),
                   *(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x2c + local_170 * 0x30),uVar3,uVar3);
      }
    }
  }
  else {
    formatString((ref2 *)&local_2c,"error reading data",param_2,param_2);
    std::string::string((string *)local_12c,"",local_13c);
    std::string::string((string *)local_14c,"",(allocator *)&local_15c);
    Debug::Debug(local_11c,4,(string *)local_14c,0,(string *)local_12c);
    std::operator<<(local_10c,(string *)&local_2c);
    Debug::~Debug(local_11c);
    LOCK();
    piVar1 = (int *)(local_14c[0] + -4);
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_12c[0] + -4);
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_12c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_2c + -4);
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c + -0xc));
    }
    *(undefined4 *)((int)param_2 + 0x24) = 0;
    *(undefined1 *)((int)param_2 + 0x20) = 0;
  }
  return;
}

