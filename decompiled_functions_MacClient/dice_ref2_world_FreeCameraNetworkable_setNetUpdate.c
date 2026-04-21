/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FreeCameraNetworkable::setNetUpdate
 * Entry: 0006c610
 * Naming: semantic
 */


/* dice::ref2::world::FreeCameraNetworkable::setNetUpdate(dice::ref2::io::BitStream&, float,
   __bool8, dice::ref2::io::BaseLineData*, __bool8) */

void dice::ref2::world::FreeCameraNetworkable::setNetUpdate
               (double param_1_00,int param_1,BitStream *param_3,undefined8 param_4,char param_5)

{
  IObject *pIVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 uVar6;
  int iVar5;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> *this;
  int iVar7;
  uint local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  string asStack_140 [12];
  string asStack_134 [12];
  string asStack_128 [12];
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  Mat4 aMStack_110 [64];
  Debug aDStack_d0 [32];
  undefined1 auStack_b0 [176];
  
  uVar3 = io::BitStream::getBitPosition(param_3);
  *(undefined4 *)(param_1 + 0x30) = uVar3;
  local_160 = 0;
  if (*(char *)(param_1 + 0x1d) != '\0') {
    *(undefined1 *)(param_1 + 0x1d) = 0;
    param_5 = '\x01';
  }
  if (param_5 != '\0') {
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  if (*(int *)(param_1 + 0x24) == 0) {
    uVar2 = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
    uVar4 = 0;
    *(undefined4 *)(param_1 + 0x2c) = 0;
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
  }
  else {
    if (*(int *)(param_1 + 0x24) == 0x10) {
      *(uint *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1U & 0xf;
      *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + -1;
    }
    uVar4 = *(uint *)(param_1 + 0x28);
    uVar2 = uVar4 + 1 & 0xf;
    *(uint *)(param_1 + 0x28) = uVar2;
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
  }
  if (uVar4 != uVar2) {
    _memcpy((void *)(*(int *)(param_1 + 0x4c) + uVar2 * 0x38),
            (void *)(*(int *)(param_1 + 0x4c) + uVar4 * 0x38),0x38);
  }
  iVar7 = uVar2 * 0x38;
  *(float *)(*(int *)(param_1 + 0x4c) + iVar7) = (float)param_1_00;
  io::BitStream::readBits(param_3,&local_160,4,1);
  uVar2 = local_160 << 0x18 | (local_160 >> 8 & 0xff) << 0x10 | (local_160 >> 0x10 & 0xff) << 8 |
          local_160 >> 0x18;
  uVar4 = local_160 & 0x2000000;
  local_160 = uVar2;
  if (uVar4 != 0) {
    io::BitStream::readCompressedVector((BitStream *)&local_15c,0.0005);
    iVar5 = *(int *)(param_1 + 0x4c) + iVar7;
    *(undefined4 *)(iVar5 + 8) = local_15c;
    *(undefined4 *)(iVar5 + 0xc) = local_158;
    *(undefined4 *)(iVar5 + 0x10) = local_154;
  }
  if ((local_160 & 1) != 0) {
    io::BitStream::readUnitQuaternion((int)&local_150);
    iVar5 = *(int *)(param_1 + 0x4c) + iVar7;
    *(undefined4 *)(iVar5 + 0x20) = local_150;
    *(undefined4 *)(iVar5 + 0x24) = local_14c;
    *(undefined4 *)(iVar5 + 0x28) = local_148;
    *(undefined4 *)(iVar5 + 0x2c) = local_144;
  }
  if ((local_160 & 4) != 0) {
    uVar3 = io::BitStream::readSigned(param_3,8);
    *(undefined4 *)(*(int *)(param_1 + 0x4c) + iVar7 + 0x30) = uVar3;
  }
  if ((local_160 & 8) != 0) {
    uVar6 = io::BitStream::readBool(param_3);
    *(undefined1 *)(*(int *)(param_1 + 0x4c) + iVar7 + 0x34) = uVar6;
  }
  if (param_3[0x20] == (BitStream)0x0) {
    iVar5 = io::BitStream::getBitPosition(param_3);
    m_bitsReadThisFrame = m_bitsReadThisFrame + (iVar5 - *(int *)(param_1 + 0x30));
    if (param_5 != '\0') {
      iVar5 = *(int *)(param_1 + 0x4c) + iVar7;
      local_11c = *(undefined4 *)(iVar5 + 8);
      local_118 = *(undefined4 *)(iVar5 + 0xc);
      local_114 = *(undefined4 *)(iVar5 + 0x10);
      pIVar1 = *(IObject **)(param_1 + 0x3c);
      Mat4::Mat4(aMStack_110);
      BaseQuaternion<float>::toMat
                ((BaseQuaternion<float> *)(iVar5 + 0x20),(BaseMatrix4 *)aMStack_110);
      this = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)aMStack_110,3);
      BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator=(this,(BaseVector3 *)&local_11c)
      ;
      world::setTransformation(pIVar1,aMStack_110);
    }
    if ((local_160 & 4) != 0) {
      *(undefined4 *)(*(int *)(param_1 + 0x3c) + 0x170) =
           *(undefined4 *)(*(int *)(param_1 + 0x4c) + iVar7 + 0x30);
    }
    if ((local_160 & 8) != 0) {
      FreeCamera::setEnableFreeCamera(*(undefined1 *)(*(int *)(param_1 + 0x4c) + iVar7 + 0x34));
    }
  }
  else {
    std::string::string(asStack_140,"");
    std::string::string(asStack_134,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_d0,4,asStack_140,0,asStack_134);
    formatString((char *)asStack_128,"error reading data");
    std::operator<<(auStack_b0,asStack_128);
    std::string::~string(asStack_128);
    Debug::~Debug(aDStack_d0);
    std::string::~string(asStack_134);
    std::string::~string(asStack_140);
    *(undefined4 *)(param_3 + 0x24) = 0;
    param_3[0x20] = (BitStream)0x0;
  }
  return;
}


