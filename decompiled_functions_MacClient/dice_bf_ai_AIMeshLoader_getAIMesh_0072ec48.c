/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIMeshLoader::getAIMesh
 * Entry: 0072ec48
 * Naming: semantic
 */


/* dice::bf::ai::AIMeshLoader::getAIMesh(std::string const&) */

undefined8 __thiscall dice::bf::ai::AIMeshLoader::getAIMesh(AIMeshLoader *this,string *param_1)

{
  int *piVar1;
  undefined8 uVar2;
  BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>
  *this_00;
  char cVar4;
  longlong lVar3;
  int local_100;
  char local_fc;
  string asStack_f8 [12];
  undefined4 local_ec;
  string asStack_e8 [12];
  string asStack_dc [12];
  string asStack_d0 [16];
  Debug aDStack_c0 [32];
  ostream aoStack_a0 [160];
  
  std::string::string(asStack_f8,param_1);
  local_ec = 0;
  std::
  __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
  ::insert_one((__base_value_compare *)&local_100);
  std::string::~string(asStack_f8);
  if (local_fc == '\0') {
    piVar1 = *(int **)(local_100 + 0x18);
    if (piVar1 == (int *)0x0) {
      uVar2 = 0;
    }
    else {
      uVar2 = (**(code **)(*piVar1 + 8))(piVar1,0xd0867dfb);
    }
  }
  else {
    this_00 = operator_new(0x14c);
    if (this_00 !=
        (BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>
         *)0x0) {
      ref2::geom::
      BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>
      ::BStandardMeshTemplate(this_00);
      *(undefined ***)this_00 = &PTR_addRef_0092111c;
      *(undefined ***)(this_00 + 8) = &PTR_addRef_009211f4;
      *(undefined ***)(this_00 + 0xc) = &PTR_addRef_0092120c;
      *(undefined ***)(this_00 + 0x10) = &PTR_addRef_00921228;
      *(undefined4 *)(this_00 + 0x148) = 1;
    }
    (**(code **)(*(int *)this_00 + 0x1c))(this_00,param_1);
    std::string::string(asStack_e8,"AIMeshes/");
    (**(code **)(*(int *)this_00 + 0x8c))(this_00,asStack_e8);
    std::string::~string(asStack_e8);
    cVar4 = (**(code **)(*(int *)this_00 + 0x94))(this_00,1);
    if (cVar4 == '\0') {
      if (this_00 !=
          (BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>
           *)0x0) {
        (**(code **)(*(int *)this_00 + 0x78))(this_00);
      }
      uVar2 = 0;
    }
    else {
      if (ref2::geom::StandardMesh::mMemoryPool == (int *)0x0) {
        std::string::string(asStack_dc,"");
        std::string::string(asStack_d0,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_c0,4,asStack_dc,0,asStack_d0);
        std::operator<<(aoStack_a0,"mem err");
        ref2::Debug::~Debug(aDStack_c0);
        std::string::~string(asStack_d0);
        std::string::~string(asStack_dc);
      }
      lVar3 = (**(code **)(*ref2::geom::StandardMesh::mMemoryPool + 0xc))
                        (ref2::geom::StandardMesh::mMemoryPool,0x148);
      if (lVar3 != 0) {
        ref2::geom::StandardMesh::StandardMesh
                  ((StandardMesh *)lVar3,(StandardMeshTemplate *)this_00);
      }
      *(StandardMesh **)(local_100 + 0x18) = (StandardMesh *)lVar3;
      uVar2 = (**(code **)(**(int **)(local_100 + 0x18) + 8))
                        (*(int **)(local_100 + 0x18),0xd0867dfb);
    }
  }
  return uVar2;
}


