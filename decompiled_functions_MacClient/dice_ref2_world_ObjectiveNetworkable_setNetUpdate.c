/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectiveNetworkable::setNetUpdate
 * Entry: 00072974
 * Naming: semantic
 */


/* dice::ref2::world::ObjectiveNetworkable::setNetUpdate(dice::ref2::io::BitStream&, float, __bool8,
   dice::ref2::io::BaseLineData*, __bool8) */

void dice::ref2::world::ObjectiveNetworkable::setNetUpdate
               (double param_1_00,int param_1,BitStream *param_3,undefined8 param_4,char param_5)

{
  int *piVar1;
  IObject *pIVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  BaseMatrix4 *pBVar8;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> *this;
  int iVar9;
  double dVar10;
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
  if (param_5 != '\0') {
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  if (*(int *)(param_1 + 0x24) == 0) {
    uVar3 = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
    uVar5 = 0;
    *(undefined4 *)(param_1 + 0x2c) = 0;
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
  }
  else {
    if (*(int *)(param_1 + 0x24) == 0x10) {
      *(uint *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1U & 0xf;
      *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + -1;
    }
    uVar5 = *(uint *)(param_1 + 0x28);
    uVar3 = uVar5 + 1 & 0xf;
    *(uint *)(param_1 + 0x28) = uVar3;
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
  }
  if (uVar5 != uVar3) {
    _memcpy((void *)(*(int *)(param_1 + 0x4c) + uVar3 * 0x14),
            (void *)(*(int *)(param_1 + 0x4c) + uVar5 * 0x14),0x14);
  }
  iVar9 = uVar3 * 0x14;
  *(float *)(*(int *)(param_1 + 0x4c) + iVar9) = (float)param_1_00;
  io::BitStream::readBits(param_3,&local_150,2,1);
  uVar3 = local_150 << 0x18 | (local_150 >> 8 & 0xff) << 0x10 | (local_150 >> 0x10 & 0xff) << 8 |
          local_150 >> 0x18;
  uVar5 = local_150 & 0x1000000;
  local_150 = uVar3;
  if (uVar5 != 0) {
    io::BitStream::readFullVector();
    iVar6 = *(int *)(param_1 + 0x4c) + iVar9;
    *(undefined4 *)(iVar6 + 8) = local_14c;
    *(undefined4 *)(iVar6 + 0xc) = local_148;
    *(undefined4 *)(iVar6 + 0x10) = local_144;
  }
  if ((local_150 & 2) != 0) {
    dVar10 = (double)io::BitStream::readSignedFloat(param_3,5,1.0);
    *(float *)(*(int *)(param_1 + 0x4c) + iVar9 + 4) = (float)dVar10;
  }
  if (param_3[0x20] != (BitStream)0x0) {
    std::string::string(asStack_134,"");
    std::string::string(asStack_140,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b8,4,asStack_134,0,asStack_140);
    formatString((char *)asStack_128,"error reading data");
    std::operator<<(auStack_98,asStack_128);
    std::string::~string(asStack_128);
    Debug::~Debug(aDStack_b8);
    std::string::~string(asStack_140);
    std::string::~string(asStack_134);
    *(undefined4 *)(param_3 + 0x24) = 0;
    param_3[0x20] = (BitStream)0x0;
  }
  iVar6 = io::BitStream::getBitPosition(param_3);
  m_bitsReadThisFrame = m_bitsReadThisFrame + (iVar6 - *(int *)(param_1 + 0x30));
  if (local_150 != 0) {
    if ((local_150 & 1) != 0) {
      piVar1 = *(int **)(param_1 + 0x3c);
      if (piVar1 == (int *)0x0) {
        piVar7 = (int *)0x0;
      }
      else {
        piVar7 = (int *)(**(code **)(*piVar1 + 8))(piVar1,&DAT_0000c378);
      }
      if ((piVar7 == (int *)0x0) || (piVar7[0x14] == 0)) {
        pBVar8 = (BaseMatrix4 *)(**(code **)(*piVar1 + 0x38))(piVar1);
      }
      else {
        pBVar8 = (BaseMatrix4 *)(**(code **)(*piVar7 + 0x6c))();
      }
      BaseQuaternion<float>::BaseQuaternion(aBStack_118,pBVar8);
      iVar6 = *(int *)(param_1 + 0x4c) + iVar9;
      local_108 = *(undefined4 *)(iVar6 + 8);
      local_104 = *(undefined4 *)(iVar6 + 0xc);
      local_100 = *(undefined4 *)(iVar6 + 0x10);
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
      *(undefined4 *)(*(int *)(param_1 + 0x3c) + 0x10c) =
           *(undefined4 *)(*(int *)(param_1 + 0x4c) + iVar9 + 4);
    }
  }
  return;
}


