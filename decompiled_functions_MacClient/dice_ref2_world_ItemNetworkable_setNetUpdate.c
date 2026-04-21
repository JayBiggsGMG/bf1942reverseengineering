/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ItemNetworkable::setNetUpdate
 * Entry: 0006d8d4
 * Naming: semantic
 */


/* dice::ref2::world::ItemNetworkable::setNetUpdate(dice::ref2::io::BitStream&, float, __bool8,
   dice::ref2::io::BaseLineData*, __bool8) */

void dice::ref2::world::ItemNetworkable::setNetUpdate
               (double param_1_00,int param_1,BitStream *param_3,undefined8 param_4,char param_5)

{
  int *piVar1;
  IObject *pIVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined1 uVar9;
  int iVar6;
  int *piVar7;
  BaseMatrix4 *pBVar8;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> *this;
  uint uVar10;
  undefined4 local_170;
  undefined4 local_16c;
  undefined4 local_168;
  string asStack_164 [12];
  string asStack_158 [12];
  string asStack_14c [12];
  BaseQuaternion<float> aBStack_140 [16];
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  Mat4 aMStack_120 [64];
  Debug aDStack_e0 [32];
  undefined1 auStack_c0 [192];
  
  uVar3 = io::BitStream::getBitPosition(param_3);
  *(undefined4 *)(param_1 + 0x30) = uVar3;
  if (*(char *)(param_1 + 0x1d) != '\0') {
    *(undefined1 *)(param_1 + 0x1d) = 0;
    param_5 = '\x01';
  }
  iVar4 = (**(code **)(**(int **)(param_1 + 8) + 0x20))();
  if (iVar4 == 3) {
    param_5 = '\x01';
  }
  if (param_5 != '\0') {
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  if (*(int *)(param_1 + 0x24) == 0) {
    uVar10 = 0;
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
    uVar10 = uVar5 + 1 & 0xf;
    *(uint *)(param_1 + 0x28) = uVar10;
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
  }
  if (uVar5 != uVar10) {
    _memcpy((void *)(*(int *)(param_1 + 0x4c) + uVar10 * 0x30),
            (void *)(*(int *)(param_1 + 0x4c) + uVar5 * 0x30),0x30);
  }
  iVar4 = uVar10 * 0x30;
  *(float *)(*(int *)(param_1 + 0x4c) + iVar4) = (float)param_1_00;
  uVar5 = io::BitStream::readUnsigned(param_3,5);
  if ((uVar5 & 1) != 0) {
    io::BitStream::readFullVector();
    iVar6 = *(int *)(param_1 + 0x4c) + iVar4;
    *(undefined4 *)(iVar6 + 4) = local_170;
    *(undefined4 *)(iVar6 + 8) = local_16c;
    *(undefined4 *)(iVar6 + 0xc) = local_168;
  }
  if ((uVar5 & 2) != 0) {
    io::BitStream::readBits(param_3,*(int *)(param_1 + 0x4c) + iVar4 + 0x20,0x20,1);
    iVar6 = *(int *)(param_1 + 0x4c) + iVar4;
    *(uint *)(iVar6 + 0x20) =
         (uint)*(byte *)(iVar6 + 0x23) << 0x18 | (uint)*(byte *)(iVar6 + 0x22) << 0x10 |
         (uint)*(byte *)(iVar6 + 0x21) << 8 | (uint)*(byte *)(iVar6 + 0x20);
  }
  if ((uVar5 & 4) != 0) {
    io::BitStream::readBits(param_3,*(int *)(param_1 + 0x4c) + iVar4 + 0x24,0x20,1);
    iVar6 = *(int *)(param_1 + 0x4c) + iVar4;
    *(uint *)(iVar6 + 0x24) =
         (uint)*(byte *)(iVar6 + 0x27) << 0x18 | (uint)*(byte *)(iVar6 + 0x26) << 0x10 |
         (uint)*(byte *)(iVar6 + 0x25) << 8 | (uint)*(byte *)(iVar6 + 0x24);
  }
  if ((uVar5 & 8) != 0) {
    uVar9 = io::BitStream::readBool(param_3);
    *(undefined1 *)(*(int *)(param_1 + 0x4c) + iVar4 + 0x28) = uVar9;
  }
  if ((uVar5 & 0x10) != 0) {
    io::BitStream::readBits(param_3,*(int *)(param_1 + 0x4c) + iVar4 + 0x2c,0x20,1);
    iVar6 = *(int *)(param_1 + 0x4c) + iVar4;
    *(uint *)(iVar6 + 0x2c) =
         (uint)*(byte *)(iVar6 + 0x2f) << 0x18 | (uint)*(byte *)(iVar6 + 0x2e) << 0x10 |
         (uint)*(byte *)(iVar6 + 0x2d) << 8 | (uint)*(byte *)(iVar6 + 0x2c);
  }
  if (param_3[0x20] == (BitStream)0x0) {
    iVar6 = io::BitStream::getBitPosition(param_3);
    m_bitsReadThisFrame = m_bitsReadThisFrame + (iVar6 - *(int *)(param_1 + 0x30));
    if (uVar5 != 0) {
      if ((uVar5 & 1) != 0) {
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
        BaseQuaternion<float>::BaseQuaternion(aBStack_140,pBVar8);
        iVar6 = *(int *)(param_1 + 0x4c) + iVar4;
        local_130 = *(undefined4 *)(iVar6 + 4);
        local_12c = *(undefined4 *)(iVar6 + 8);
        local_128 = *(undefined4 *)(iVar6 + 0xc);
        pIVar2 = *(IObject **)(param_1 + 0x3c);
        Mat4::Mat4(aMStack_120);
        BaseQuaternion<float>::toMat(aBStack_140,(BaseMatrix4 *)aMStack_120);
        this = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)aMStack_120,3);
        BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator=
                  (this,(BaseVector3 *)&local_130);
        world::setTransformation(pIVar2,aMStack_120);
      }
      if ((uVar5 & 2) != 0) {
        (**(code **)(**(int **)(param_1 + 0x3c) + 0x104))
                  (*(int **)(param_1 + 0x3c),
                   *(undefined4 *)(*(int *)(param_1 + 0x4c) + iVar4 + 0x20));
      }
      if ((uVar5 & 4) != 0) {
        (**(code **)(**(int **)(param_1 + 0x3c) + 0x10c))
                  (*(int **)(param_1 + 0x3c),
                   *(undefined4 *)(*(int *)(param_1 + 0x4c) + iVar4 + 0x24));
      }
      if ((uVar5 & 8) != 0) {
        if (*(char *)(*(int *)(param_1 + 0x4c) + iVar4 + 0x28) == '\0') {
          (**(code **)(**(int **)(param_1 + 0x3c) + 0x118))();
        }
        else {
          (**(code **)(**(int **)(param_1 + 0x3c) + 0x114))();
        }
      }
      if ((uVar5 & 0x10) != 0) {
        (**(code **)(**(int **)(param_1 + 0x3c) + 0x120))
                  (*(int **)(param_1 + 0x3c),
                   *(undefined4 *)(*(int *)(param_1 + 0x4c) + iVar4 + 0x2c));
      }
    }
  }
  else {
    std::string::string(asStack_164,"");
    std::string::string(asStack_158,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_e0,4,asStack_164,0,asStack_158);
    formatString((char *)asStack_14c,"error reading data");
    std::operator<<(auStack_c0,asStack_14c);
    std::string::~string(asStack_14c);
    Debug::~Debug(aDStack_e0);
    std::string::~string(asStack_158);
    std::string::~string(asStack_164);
    *(undefined4 *)(param_3 + 0x24) = 0;
    param_3[0x20] = (BitStream)0x0;
  }
  return;
}


