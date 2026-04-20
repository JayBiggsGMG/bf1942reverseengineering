/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::KitNetworkable::setNetUpdate
 * Entry: 0006e520
 * Naming: semantic
 */


/* dice::ref2::world::KitNetworkable::setNetUpdate(dice::ref2::io::BitStream&, float, __bool8,
   dice::ref2::io::BaseLineData*, __bool8) */

void dice::ref2::world::KitNetworkable::setNetUpdate
               (double param_1_00,int param_1,BitStream *param_3,undefined8 param_4,char param_5)

{
  int *piVar1;
  IObject *pIVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined1 uVar10;
  int *piVar8;
  BaseMatrix4 *pBVar9;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> *this;
  uint local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  string asStack_140 [12];
  string asStack_134 [12];
  string asStack_128 [16];
  BaseQuaternion<float> aBStack_118 [16];
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  Mat4 aMStack_f8 [64];
  Debug aDStack_b8 [32];
  undefined1 auStack_98 [152];
  
  uVar4 = io::BitStream::getBitPosition(param_3);
  *(undefined4 *)(param_1 + 0x30) = uVar4;
  local_150 = 0;
  if (*(char *)(param_1 + 0x1d) != '\0') {
    *(undefined1 *)(param_1 + 0x1d) = 0;
    param_5 = '\x01';
  }
  iVar5 = (**(code **)(**(int **)(param_1 + 8) + 0x20))();
  if (iVar5 == 3) {
    param_5 = '\x01';
  }
  if (param_5 != '\0') {
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  if (*(int *)(param_1 + 0x24) == 0) {
    uVar3 = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
    uVar6 = 0;
    *(undefined4 *)(param_1 + 0x2c) = 0;
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
  }
  else {
    if (*(int *)(param_1 + 0x24) == 0x10) {
      *(uint *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1U & 0xf;
      *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + -1;
    }
    uVar6 = *(uint *)(param_1 + 0x28);
    uVar3 = uVar6 + 1 & 0xf;
    *(uint *)(param_1 + 0x28) = uVar3;
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
  }
  if (uVar6 != uVar3) {
    _memcpy((void *)(*(int *)(param_1 + 0x4c) + uVar3 * 0x30),
            (void *)(*(int *)(param_1 + 0x4c) + uVar6 * 0x30),0x30);
  }
  iVar5 = uVar3 * 0x30;
  *(float *)(*(int *)(param_1 + 0x4c) + iVar5) = (float)param_1_00;
  io::BitStream::readBits(param_3,&local_150,4,1);
  uVar3 = local_150 << 0x18 | (local_150 >> 8 & 0xff) << 0x10 | (local_150 >> 0x10 & 0xff) << 8 |
          local_150 >> 0x18;
  uVar6 = local_150 & 0x1000000;
  local_150 = uVar3;
  if (uVar6 != 0) {
    io::BitStream::readFullVector();
    iVar7 = *(int *)(param_1 + 0x4c) + iVar5;
    *(undefined4 *)(iVar7 + 4) = local_14c;
    *(undefined4 *)(iVar7 + 8) = local_148;
    *(undefined4 *)(iVar7 + 0xc) = local_144;
  }
  if ((local_150 & 2) != 0) {
    iVar7 = io::BitStream::readUnsigned(param_3,0,0x100);
    *(int *)(*(int *)(param_1 + 0x4c) + iVar5 + 0x20) = iVar7 + -1;
  }
  if ((local_150 & 4) != 0) {
    uVar10 = io::BitStream::readBool(param_3);
    *(undefined1 *)(*(int *)(param_1 + 0x4c) + iVar5 + 0x28) = uVar10;
  }
  if ((local_150 & 8) != 0) {
    iVar7 = io::BitStream::readUnsigned(param_3,0,8);
    *(int *)(*(int *)(param_1 + 0x4c) + iVar5 + 0x2c) = iVar7 + -1;
  }
  if (param_3[0x20] != (BitStream)0x0) {
    std::string::string(asStack_140,"");
    std::string::string(asStack_134,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b8,4,asStack_140,0,asStack_134);
    formatString((char *)asStack_128,"error reading data");
    std::operator<<(auStack_98,asStack_128);
    std::string::~string(asStack_128);
    Debug::~Debug(aDStack_b8);
    std::string::~string(asStack_134);
    std::string::~string(asStack_140);
    *(undefined4 *)(param_3 + 0x24) = 0;
    param_3[0x20] = (BitStream)0x0;
  }
  iVar7 = io::BitStream::getBitPosition(param_3);
  m_bitsReadThisFrame = m_bitsReadThisFrame + (iVar7 - *(int *)(param_1 + 0x30));
  if (local_150 != 0) {
    if ((local_150 & 1) != 0) {
      piVar1 = *(int **)(param_1 + 0x3c);
      if (piVar1 == (int *)0x0) {
        piVar8 = (int *)0x0;
      }
      else {
        piVar8 = (int *)(**(code **)(*piVar1 + 8))(piVar1,&DAT_0000c378);
      }
      if ((piVar8 == (int *)0x0) || (piVar8[0x14] == 0)) {
        pBVar9 = (BaseMatrix4 *)(**(code **)(*piVar1 + 0x38))(piVar1);
      }
      else {
        pBVar9 = (BaseMatrix4 *)(**(code **)(*piVar8 + 0x6c))();
      }
      BaseQuaternion<float>::BaseQuaternion(aBStack_118,pBVar9);
      iVar7 = *(int *)(param_1 + 0x4c) + iVar5;
      local_108 = *(undefined4 *)(iVar7 + 4);
      local_104 = *(undefined4 *)(iVar7 + 8);
      local_100 = *(undefined4 *)(iVar7 + 0xc);
      pIVar2 = *(IObject **)(param_1 + 0x3c);
      Mat4::Mat4(aMStack_f8);
      BaseQuaternion<float>::toMat(aBStack_118,(BaseMatrix4 *)aMStack_f8);
      this = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)aMStack_f8,3);
      BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator=(this,(BaseVector3 *)&local_108)
      ;
      world::setTransformation(pIVar2,aMStack_f8);
    }
    if ((local_150 & 2) != 0) {
      (**(code **)(**(int **)(param_1 + 0x3c) + 0x104))
                (*(int **)(param_1 + 0x3c),*(undefined4 *)(*(int *)(param_1 + 0x4c) + iVar5 + 0x20))
      ;
    }
    if ((local_150 & 4) != 0) {
      if (*(char *)(*(int *)(param_1 + 0x4c) + iVar5 + 0x28) == '\0') {
        (**(code **)(**(int **)(param_1 + 0x3c) + 0x118))();
      }
      else {
        (**(code **)(**(int **)(param_1 + 0x3c) + 0x114))();
      }
    }
    if ((local_150 & 8) != 0) {
      (**(code **)(**(int **)(param_1 + 0x3c) + 0x120))
                (*(int **)(param_1 + 0x3c),*(undefined4 *)(*(int *)(param_1 + 0x4c) + iVar5 + 0x2c))
      ;
    }
  }
  return;
}


