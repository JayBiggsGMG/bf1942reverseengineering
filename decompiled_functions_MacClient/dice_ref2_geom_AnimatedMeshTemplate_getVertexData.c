/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::AnimatedMeshTemplate::getVertexData
 * Entry: 002fe290
 * Naming: semantic
 */


/* dice::ref2::geom::AnimatedMeshTemplate::getVertexData(std::vector<dice::ref2::Vec3,
   std::allocator<dice::ref2::Vec3> >&) */

undefined8 __thiscall
dice::ref2::geom::AnimatedMeshTemplate::getVertexData(AnimatedMeshTemplate *this,vector *param_1)

{
  int iVar1;
  int *piVar2;
  char cVar6;
  undefined8 uVar3;
  ulonglong uVar4;
  ostream *poVar5;
  ulonglong uVar7;
  int iVar8;
  ulonglong uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint local_240;
  uint local_23c;
  string asStack_238 [12];
  string asStack_22c [12];
  string asStack_220 [12];
  string asStack_214 [12];
  Debug aDStack_208 [32];
  ostream aoStack_1e8 [120];
  Debug aDStack_170 [32];
  ostream aoStack_150 [120];
  Debug aDStack_d8 [32];
  ostream aoStack_b8 [184];
  
  if ((this[0x215] == (AnimatedMeshTemplate)0x0) &&
     (cVar6 = (**(code **)(*(int *)this + 0x94))(this,0), cVar6 == '\0')) {
    uVar3 = 0;
  }
  else if (*(int *)(this + 0x20c) == 0) {
    iVar10 = 0;
    for (uVar11 = 0; uVar11 < *(uint *)(this + 0x88); uVar11 = uVar11 + 1) {
      iVar1 = *(int *)(this + 0x84);
      iVar8 = 0;
      for (uVar12 = 0; uVar12 < (uint)((int *)(iVar1 + iVar10))[1]; uVar12 = uVar12 + 1) {
        piVar2 = *(int **)(*(int *)(iVar1 + iVar10) + iVar8 + 0x14);
        uVar4 = (**(code **)(*piVar2 + 0x28))(piVar2);
        local_23c = 0;
        cVar6 = (**(code **)(*piVar2 + 0xc))(piVar2,&local_23c,0,(uVar4 & 0x7ffffff) << 5);
        if (cVar6 == '\0') {
          std::string::string(asStack_238,"");
          std::string::string(asStack_22c,"");
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_208,4,asStack_238,0,asStack_22c);
          std::operator<<(aoStack_1e8,"lock vertexbuffer fails 1");
          Debug::~Debug(aDStack_208);
          std::string::~string(asStack_22c);
          std::string::~string(asStack_238);
          return 0;
        }
        uVar9 = (ulonglong)local_23c;
        if (uVar9 == 0) {
          std::string::string(asStack_220,"");
          std::string::string(asStack_22c,"");
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_170,4,asStack_220,0,asStack_22c);
          std::operator<<(aoStack_150,"lock vertexbuffer fails 2");
          Debug::~Debug(aDStack_170);
          std::string::~string(asStack_22c);
          std::string::~string(asStack_220);
          return 0;
        }
        for (uVar7 = 0; (uVar7 & 0xffffffff) < (uVar4 & 0xffffffff); uVar7 = uVar7 + 1) {
          local_240 = local_240 & 0xffffff;
          std::__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::push_back
                    (param_1,uVar9,local_240);
          uVar9 = uVar9 + 0x20;
        }
        (**(code **)(*piVar2 + 0x10))(piVar2,1);
        iVar8 = iVar8 + 0x78;
      }
      iVar10 = iVar10 + 0xc;
    }
    if (*(int *)(param_1 + 4) == 0) {
      std::string::string(asStack_214,"");
      std::string::string(asStack_22c,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_d8,4,asStack_214,0,asStack_22c);
      uVar3 = (**(code **)(*(int *)this + 0x14))(this);
      poVar5 = std::operator<<(aoStack_b8,"getVertexData sz=0 ");
      poVar5 = std::operator<<(poVar5,uVar3);
      poVar5 = std::operator<<(poVar5," m_lodBlocks.size()=");
      std::ostream::operator<<(poVar5,*(ulong *)(this + 0x88));
      Debug::~Debug(aDStack_d8);
      std::string::~string(asStack_22c);
      std::string::~string(asStack_214);
      uVar3 = 0;
    }
    else {
      uVar3 = 1;
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}


