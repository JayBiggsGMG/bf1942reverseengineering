/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameClient::createObject
 * Entry: 0040998c
 * Naming: semantic
 */


/* dice::bf::GameClient::createObject(unsigned int, dice::ref2::Vec3&, dice::ref2::Vec3&, unsigned
   short) */

undefined8 __thiscall
dice::bf::GameClient::createObject
          (GameClient *this,uint param_1,Vec3 *param_2,Vec3 *param_3,ushort param_4)

{
  int *piVar2;
  IObject *pIVar3;
  Mat4 *pMVar4;
  float *pfVar5;
  undefined8 uVar1;
  int iVar6;
  ostream *poVar7;
  string asStack_1b0 [12];
  undefined4 local_1a4;
  undefined4 local_1a0;
  undefined4 local_19c;
  undefined4 local_198;
  undefined4 local_194;
  undefined4 local_190;
  string asStack_18c [12];
  float local_180;
  float fStack_17c;
  float local_178;
  float fStack_174;
  float local_170;
  float fStack_16c;
  float local_168;
  float fStack_164;
  float local_160;
  float fStack_15c;
  float local_158;
  float fStack_154;
  float local_150;
  float fStack_14c;
  float local_148;
  float fStack_144;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
  Mat4 aMStack_100 [64];
  Debug aDStack_c0 [32];
  ostream aoStack_a0 [160];
  
  piVar2 = (int *)(**(code **)(*ref2::world::objectTemplateManager + 0x50))();
  if (piVar2 == (int *)0x0) {
    std::string::string(asStack_18c,"");
    std::string::string(asStack_1b0,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_c0,4,asStack_18c,0,asStack_1b0);
    poVar7 = std::operator<<(aoStack_a0,"Template id ");
    poVar7 = (ostream *)std::ostream::operator<<(poVar7,param_1);
    std::operator<<(poVar7," not found");
    ref2::Debug::~Debug(aDStack_c0);
    std::string::~string(asStack_1b0);
    std::string::~string(asStack_18c);
  }
  else {
    ref2::io::System::getExactTime();
    pIVar3 = (IObject *)(**(code **)(*piVar2 + 0x2c))(piVar2);
    if (pIVar3 != (IObject *)0x0) {
      local_1a4 = *(undefined4 *)param_2;
      local_1a0 = *(undefined4 *)(param_2 + 4);
      local_19c = *(undefined4 *)(param_2 + 8);
      (**(code **)(*(int *)pIVar3 + 0x34))(pIVar3,&local_1a4);
      pMVar4 = (Mat4 *)ref2::world::getTransformation(pIVar3);
      ref2::Mat4::Mat4(aMStack_100,pMVar4);
      ref2::setRotation<float>(aMStack_100,param_3);
      ref2::world::setTransformation(pIVar3,aMStack_100);
      if (__ZGV__ZZN4dice4ref211BaseMatrix4IfE11getIdentityEvE8identity == '\0') {
        local_150 = 0.0;
        fStack_14c = 0.0;
        DAT_00975218 = 0;
        local_148 = 0.0;
        fStack_144 = 1.0;
        DAT_00975220 = 0x3f800000;
        local_160 = 0.0;
        fStack_15c = 0.0;
        DAT_00975208 = 0;
        local_158 = 1.0;
        fStack_154 = 0.0;
        DAT_00975210 = 0x3f80000000000000;
        local_170 = 0.0;
        fStack_16c = 1.0;
        DAT_009751f8 = 0x3f800000;
        local_168 = 0.0;
        fStack_164 = 0.0;
        DAT_00975200 = 0;
        local_180 = 1.0;
        fStack_17c = 0.0;
        ref2::BaseMatrix4<float>::getIdentity()::identity = 0x3f80000000000000;
        local_178 = 0.0;
        fStack_174 = 0.0;
        DAT_009751f0 = 0;
        __ZGV__ZZN4dice4ref211BaseMatrix4IfE11getIdentityEvE8identity = '\x01';
      }
      local_140 = ref2::BaseMatrix4<float>::getIdentity()::identity;
      local_138 = DAT_009751f0;
      local_130 = DAT_009751f8;
      local_128 = DAT_00975200;
      local_120 = DAT_00975208;
      local_118 = DAT_00975210;
      local_110 = DAT_00975218;
      local_108 = DAT_00975220;
      ref2::BaseMatrix4<float>::setRotIdentity((BaseMatrix4<float> *)&local_140);
      pfVar5 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                  ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)param_3,0)
      ;
      ref2::yaw<float>((double)*pfVar5,&local_140);
      pfVar5 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                  ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)param_3,1)
      ;
      ref2::pitch<float>((double)*pfVar5,&local_140);
      pfVar5 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                  ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)param_3,2)
      ;
      ref2::roll<float>((double)*pfVar5,&local_140);
      local_198 = *(undefined4 *)param_2;
      local_194 = *(undefined4 *)(param_2 + 4);
      local_110 = *(undefined8 *)param_2;
      local_190 = *(undefined4 *)(param_2 + 8);
      local_108 = CONCAT44(local_190,local_108._4_4_);
      (**(code **)(*(int *)pIVar3 + 0x3c))(pIVar3,&local_140);
      (**(code **)(*(int *)pIVar3 + 0x24))(pIVar3,0x40000,0);
      (**(code **)(*(int *)pIVar3 + 0xc))(pIVar3);
      if (pIVar3 == (IObject *)0x0) {
        uVar1 = 0;
      }
      else {
        uVar1 = (**(code **)(*(int *)pIVar3 + 8))(pIVar3,&DAT_0000c378);
      }
      resetPhysics(uVar1,1);
      *(undefined1 *)(*(int *)(pIVar3 + 0x68) + 0x14) = 0;
      (**(code **)(*ref2::io::networkManager + 0x18))(ref2::io::networkManager,pIVar3,param_4);
      iVar6 = (**(code **)(*piVar2 + 0xc))(piVar2);
      if (iVar6 == 0x9496) {
        (**(code **)(*(int *)pIVar3 + 0x16c))(pIVar3);
      }
      (**(code **)(*ref2::world::objectManager + 0x5c))(ref2::world::objectManager,pIVar3);
      if (pIVar3 == (IObject *)0x0) {
        uVar1 = 0;
      }
      else {
        uVar1 = (**(code **)(*(int *)pIVar3 + 8))(pIVar3,&DAT_0000c378);
      }
      disableGhosting(uVar1,1);
      if (pIVar3 == (IObject *)0x0) {
        uVar1 = 0;
      }
      else {
        uVar1 = (**(code **)(*(int *)pIVar3 + 8))(pIVar3,&DAT_0000c378);
      }
      disableObject(uVar1,1);
      (**(code **)(*piVar2 + 0xc))(piVar2);
      return 1;
    }
  }
  return 0;
}


