/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ProjectileNetworkable::setNetUpdate
 * Entry: 00073fcc
 * Naming: semantic
 */


/* dice::ref2::world::ProjectileNetworkable::setNetUpdate(dice::ref2::io::BitStream&, float,
   __bool8, dice::ref2::io::BaseLineData*, __bool8) */

void dice::ref2::world::ProjectileNetworkable::setNetUpdate
               (double param_1_00,int param_1,BitStream *param_3,undefined8 param_4,char param_5)

{
  undefined4 uVar1;
  int *piVar2;
  IObject *pIVar3;
  bool bVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined1 uVar11;
  int iVar8;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> *pBVar9;
  int iVar10;
  uint uVar12;
  uint uVar13;
  uint local_200;
  undefined4 local_1fc;
  undefined4 local_1f8;
  undefined4 local_1f4;
  undefined4 local_1f0;
  undefined4 local_1ec;
  undefined4 local_1e8;
  undefined4 local_1e4;
  undefined4 local_1e0;
  undefined4 local_1dc;
  undefined4 local_1d8;
  string asStack_1d4 [12];
  string asStack_1c8 [12];
  string asStack_1bc [12];
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c;
  float local_198;
  float local_194;
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  float local_170;
  float local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  Mat4 aMStack_150 [64];
  Mat4 aMStack_110 [64];
  Debug aDStack_d0 [32];
  undefined1 auStack_b0 [176];
  
  uVar6 = io::BitStream::getBitPosition(param_3);
  *(undefined4 *)(param_1 + 0x30) = uVar6;
  piVar2 = *(int **)(*(int *)(param_1 + 0x3c) + 0x60);
  local_200 = 0;
  if (*(char *)(param_1 + 0x1d) != '\0') {
    *(undefined1 *)(param_1 + 0x1d) = 0;
    param_5 = '\x01';
  }
  iVar7 = (**(code **)(**(int **)(param_1 + 8) + 0x20))();
  if (iVar7 == 3) {
    param_5 = '\x01';
  }
  if (param_5 != '\0') {
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  if (*(int *)(param_1 + 0x24) == 0) {
    uVar13 = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
    uVar12 = 0;
    *(undefined4 *)(param_1 + 0x2c) = 0;
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
  }
  else {
    if (*(int *)(param_1 + 0x24) == 0x10) {
      *(uint *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1U & 0xf;
      *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + -1;
    }
    uVar12 = *(uint *)(param_1 + 0x28);
    uVar13 = uVar12 + 1 & 0xf;
    *(uint *)(param_1 + 0x28) = uVar13;
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
  }
  if (uVar12 != uVar13) {
    _memcpy((void *)(*(int *)(param_1 + 0x4c) + uVar13 * 0x48),
            (void *)(*(int *)(param_1 + 0x4c) + uVar12 * 0x48),0x48);
  }
  iVar7 = uVar13 * 0x48;
  *(float *)(*(int *)(param_1 + 0x4c) + iVar7) = (float)param_1_00;
  io::BitStream::readBits(param_3,&local_200,8,1);
  uVar5 = local_200 << 0x18 | (local_200 >> 8 & 0xff) << 0x10 | (local_200 >> 0x10 & 0xff) << 8 |
          local_200 >> 0x18;
  uVar13 = local_200 & 0x2000000;
  local_200 = uVar5;
  if (uVar13 != 0) {
    io::BitStream::readCompressedVector((BitStream *)&local_1fc,0.01);
    iVar8 = *(int *)(param_1 + 0x4c) + iVar7;
    *(undefined4 *)(iVar8 + 4) = local_1fc;
    *(undefined4 *)(iVar8 + 8) = local_1f8;
    *(undefined4 *)(iVar8 + 0xc) = local_1f4;
  }
  if ((local_200 & 1) != 0) {
    io::BitStream::readUnitQuaternion((int)&local_1f0);
    iVar8 = *(int *)(param_1 + 0x4c) + iVar7;
    *(undefined4 *)(iVar8 + 0x10) = local_1f0;
    *(undefined4 *)(iVar8 + 0x14) = local_1ec;
    *(undefined4 *)(iVar8 + 0x18) = local_1e8;
    *(undefined4 *)(iVar8 + 0x1c) = local_1e4;
  }
  if ((local_200 & 4) != 0) {
    uVar11 = io::BitStream::readBool(param_3);
    *(undefined1 *)(*(int *)(param_1 + 0x4c) + iVar7 + 0x20) = uVar11;
  }
  if ((local_200 & 8) != 0) {
    uVar11 = io::BitStream::readBool(param_3);
    *(undefined1 *)(*(int *)(param_1 + 0x4c) + iVar7 + 0x21) = uVar11;
  }
  if ((local_200 & 0x10) != 0) {
    io::BitStream::readCompressedVector((BitStream *)&local_1e0,0.01);
    iVar8 = *(int *)(param_1 + 0x4c) + iVar7;
    *(undefined4 *)(iVar8 + 0x24) = local_1e0;
    *(undefined4 *)(iVar8 + 0x28) = local_1dc;
    *(undefined4 *)(iVar8 + 0x2c) = local_1d8;
  }
  if ((local_200 & 0x20) != 0) {
    uVar11 = io::BitStream::readUnsigned(param_3,4);
    *(undefined1 *)(*(int *)(param_1 + 0x4c) + iVar7 + 0x3c) = uVar11;
  }
  if ((local_200 & 0x40) != 0) {
    uVar6 = io::BitStream::readUnsigned(param_3,8);
    *(undefined4 *)(*(int *)(param_1 + 0x4c) + iVar7 + 0x40) = uVar6;
  }
  if ((local_200 & 0x80) != 0) {
    uVar11 = io::BitStream::readUnsigned(param_3,2);
    *(undefined1 *)(*(int *)(param_1 + 0x4c) + iVar7 + 0x44) = uVar11;
  }
  if (param_3[0x20] == (BitStream)0x0) {
    iVar8 = io::BitStream::getBitPosition(param_3);
    m_bitsReadThisFrame = m_bitsReadThisFrame + (iVar8 - *(int *)(param_1 + 0x30));
    bVar4 = false;
    if (param_5 == '\0') {
      iVar8 = *(int *)(param_1 + 0x4c) + 0x3c;
      if (*(char *)(iVar8 + iVar7) != *(char *)(iVar8 + uVar12 * 0x48)) {
        Projectile::resetProjectile(*(Projectile **)(param_1 + 0x3c));
      }
      if (*(char *)(*(int *)(param_1 + 0x4c) + iVar7 + 0x20) == '\0') {
        Projectile::activate(*(Projectile **)(param_1 + 0x3c));
        bVar4 = true;
      }
    }
    else {
      iVar8 = *(int *)(param_1 + 0x4c) + iVar7;
      local_168 = *(undefined4 *)(iVar8 + 4);
      local_164 = *(undefined4 *)(iVar8 + 8);
      local_160 = *(undefined4 *)(iVar8 + 0xc);
      pIVar3 = *(IObject **)(param_1 + 0x3c);
      Mat4::Mat4(aMStack_150);
      BaseQuaternion<float>::toMat
                ((BaseQuaternion<float> *)(iVar8 + 0x10),(BaseMatrix4 *)aMStack_150);
      pBVar9 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)aMStack_150,3);
      BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator=
                (pBVar9,(BaseVector3 *)&local_168);
      world::setTransformation(pIVar3,aMStack_150);
      if (piVar2 != (int *)0x0) {
        local_1b0 = 0.0;
        local_1ac = 0.0;
        local_1a8 = 0.0;
        (**(code **)(*piVar2 + 0x40))(piVar2,&local_1b0);
        local_1a4 = 0.0;
        local_1a0 = 0.0;
        local_19c = 0.0;
        (**(code **)(*piVar2 + 0x50))(piVar2,&local_1a4);
        local_198 = 0.0;
        local_194 = 0.0;
        local_190 = 0.0;
        (**(code **)(*piVar2 + 0x44))(piVar2,&local_198);
        local_18c = 0.0;
        local_188 = 0.0;
        local_184 = 0.0;
        (**(code **)(*piVar2 + 0x54))(piVar2,&local_18c);
        local_180 = 0.0;
        local_17c = 0.0;
        local_178 = 0.0;
        (**(code **)(*piVar2 + 0x5c))(piVar2,&local_180);
        local_174 = 0.0;
        local_170 = 0.0;
        local_16c = 0.0;
        (**(code **)(*piVar2 + 0x58))(piVar2,&local_174);
      }
      if (*(char *)(*(int *)(param_1 + 0x4c) + iVar7 + 0x20) == '\0') {
        Projectile::activate(*(Projectile **)(param_1 + 0x3c));
        bVar4 = true;
      }
      else {
        Projectile::resetProjectile(*(Projectile **)(param_1 + 0x3c));
      }
    }
    iVar8 = *(int *)(param_1 + 0x3c);
    iVar10 = *(int *)(param_1 + 0x4c) + iVar7;
    uVar6 = *(undefined4 *)(iVar10 + 0x2c);
    uVar1 = *(undefined4 *)(iVar10 + 0x28);
    *(undefined4 *)(iVar8 + 0x13c) = *(undefined4 *)(iVar10 + 0x24);
    *(undefined4 *)(iVar8 + 0x140) = uVar1;
    *(undefined4 *)(iVar8 + 0x144) = uVar6;
    if ((local_200 & 8) != 0) {
      iVar8 = *(int *)(param_1 + 0x4c) + iVar7;
      if (*(char *)(iVar8 + 0x21) == '\x01') {
        local_15c = *(undefined4 *)(iVar8 + 4);
        local_158 = *(undefined4 *)(iVar8 + 8);
        local_154 = *(undefined4 *)(iVar8 + 0xc);
        pIVar3 = *(IObject **)(param_1 + 0x3c);
        Mat4::Mat4(aMStack_110);
        BaseQuaternion<float>::toMat
                  ((BaseQuaternion<float> *)(iVar8 + 0x10),(BaseMatrix4 *)aMStack_110);
        pBVar9 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                 BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)aMStack_110,3);
        BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator=
                  (pBVar9,(BaseVector3 *)&local_15c);
        world::setTransformation(pIVar3,aMStack_110);
        Projectile::detonate(*(Projectile **)(param_1 + 0x3c));
      }
    }
    *(undefined4 *)(*(int *)(param_1 + 0x3c) + 0x110) =
         *(undefined4 *)(*(int *)(param_1 + 0x4c) + iVar7 + 0x40);
    *(uint *)(*(int *)(param_1 + 0x3c) + 0x134) =
         (uint)*(byte *)(*(int *)(param_1 + 0x4c) + iVar7 + 0x44);
    if ((bVar4) && (*(int *)(*(int *)(*(int *)(param_1 + 0x3c) + 0x4c) + 0x1a0) == 3)) {
      (**(code **)(*bf::game + 0x88))();
    }
  }
  else {
    std::string::string(asStack_1d4,"");
    std::string::string(asStack_1c8,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_d0,4,asStack_1d4,0,asStack_1c8);
    formatString((char *)asStack_1bc,"error READING data");
    std::operator<<(auStack_b0,asStack_1bc);
    std::string::~string(asStack_1bc);
    Debug::~Debug(aDStack_d0);
    std::string::~string(asStack_1c8);
    std::string::~string(asStack_1d4);
    *(undefined4 *)(param_3 + 0x24) = 0;
    param_3[0x20] = (BitStream)0x0;
  }
  return;
}


