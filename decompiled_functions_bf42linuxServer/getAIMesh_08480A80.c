// Original: getAIMesh
// Cleaned: getAIMesh
// Address: 0x08480A80


/* dice::bf::ai::AIMeshLoader::getAIMesh(std::string const&) */

undefined4 __thiscall dice::bf::ai::AIMeshLoader::getAIMesh(AIMeshLoader *this,string *param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>
  *this_00;
  StandardMesh *this_01;
  undefined4 extraout_ECX;
  Debug *this_02;
  string *psVar5;
  undefined1 *puVar6;
  string *this_03;
  allocator *paVar7;
  int local_17c [4];
  allocator local_16c [16];
  int local_15c [4];
  Debug local_14c [16];
  ostream local_13c [224];
  allocator local_5c [16];
  int local_4c [4];
  int local_3c;
  char local_38;
  int local_2c;
  char local_28;
  
  this_03 = (string *)local_4c;
  psVar5 = (string *)(this + 4);
  local_28 = 0;
  std::string::string(this_03,param_1);
  local_4c[1] = 0;
  this_02 = (Debug *)0xffffffff;
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::ref2::geom::IGeometry*>,std::_Select1st<std::pair<std::string_const,dice::ref2::geom::IGeometry*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::geom::IGeometry*>>>
  ::insert_unique((pair *)&local_3c);
  local_2c = local_3c;
  local_28 = local_38;
  LOCK();
  piVar1 = (int *)(local_4c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
    this_03 = psVar5;
  }
  if (local_28 == '\0') {
    piVar1 = *(int **)(local_2c + 0x14);
    if (piVar1 != (int *)0x0) {
      uVar4 = (**(code **)(*piVar1 + 8))
                        (piVar1,ref2::geom::IID_ICollisionMesh,0xffffffff,0xffffffff);
      return uVar4;
    }
  }
  else {
    this_00 = operator_new(0x124);
    ref2::geom::
    BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>
    ::BStandardMeshTemplate(this_00);
    *(undefined ***)this_00 = &PTR_addRef_086f4ec8;
    *(undefined ***)(this_00 + 8) = &PTR_addRef_086f4fa0;
    *(undefined ***)(this_00 + 0xc) = &PTR_addRef_086f4fb8;
    *(undefined ***)(this_00 + 0x10) = &PTR_addRef_086f4fd4;
    *(undefined4 *)(this_00 + 0x120) = 1;
    (*(code *)PTR_setFile_086f4ee4)(this_00,param_1,this_03);
    std::string::string((string *)local_17c,"AIMeshes/",local_16c);
    (**(code **)(*(int *)this_00 + 0x8c))(this_00,(string *)local_17c);
    LOCK();
    piVar1 = (int *)(local_17c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_17c[0] + -0xc));
    }
    cVar3 = (**(code **)(*(int *)this_00 + 0x94))(this_00,1,0xffffffff,0xffffffff);
    iVar2 = local_2c;
    if (cVar3 != '\0') {
      if (ref2::geom::StandardMesh::mMemoryPool == (int *)0x0) {
        this_02 = local_14c;
        uVar4 = extraout_ECX;
        std::string::string((string *)local_17c,"",local_16c);
        paVar7 = local_5c;
        puVar6 = &DAT_08663f96;
        std::string::string((string *)local_15c,"",paVar7);
        ref2::Debug::Debug(this_02,4,local_15c,0,(string *)local_17c,puVar6,paVar7,uVar4);
        std::operator<<(local_13c,"mem err");
        ref2::Debug::~Debug(this_02);
        std::string::_Rep::_M_dispose((allocator *)(local_15c[0] + -0xc));
        std::string::~string((string *)local_17c);
      }
      this_01 = (StandardMesh *)
                (**(code **)(*ref2::geom::StandardMesh::mMemoryPool + 0xc))
                          (ref2::geom::StandardMesh::mMemoryPool,0x144,this_02,this_02);
      ref2::geom::StandardMesh::StandardMesh(this_01,(StandardMeshTemplate *)this_00);
      uVar4 = ref2::geom::IID_ICollisionMesh;
      *(StandardMesh **)(iVar2 + 0x14) = this_01;
      uVar4 = (**(code **)(**(int **)(local_2c + 0x14) + 8))(*(int **)(local_2c + 0x14),uVar4);
      return uVar4;
    }
    (**(code **)(*(int *)this_00 + 0x78))(this_00);
  }
  return 0;
}

