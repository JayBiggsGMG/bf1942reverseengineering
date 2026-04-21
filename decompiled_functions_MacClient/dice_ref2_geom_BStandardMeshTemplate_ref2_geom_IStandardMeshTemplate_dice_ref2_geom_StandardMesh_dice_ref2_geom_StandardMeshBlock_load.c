/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>::load
 * Entry: 0086cf9c
 * Naming: semantic
 */


/* dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,
   dice::ref2::geom::StandardMesh,
   dice::ref2::geom::StandardMeshBlock>::load(dice::ref2::io::IStream*) */

undefined8 __thiscall
dice::ref2::geom::
BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>
::load(BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>
       *this,IStream *param_1)

{
  longlong lVar1;
  char cVar4;
  undefined8 uVar2;
  undefined4 uVar3;
  uint local_40;
  string asStack_3c [12];
  string asStack_30 [12];
  string asStack_24 [36];
  
  lVar1 = (longlong)(int)this;
  cVar4 = (**(code **)(*(int *)this + 0xa4))();
  if (cVar4 == '\0') {
    uVar2 = 0;
  }
  else {
    cVar4 = (**(code **)(*(int *)this + 0xa8))(lVar1,param_1);
    if (cVar4 == '\0') {
      uVar2 = 0;
    }
    else {
      cVar4 = (**(code **)(*(int *)this + 0xac))(lVar1,param_1);
      if (cVar4 == '\0') {
        uVar2 = 0;
      }
      else {
        if (8 < *(uint *)(this + 0x14)) {
          local_40 = 0;
          io::read(param_1,&local_40);
          if ((local_40 != 0) &&
             (cVar4 = (**(code **)(*(int *)this + 0xb4))(lVar1,param_1), cVar4 == '\0')) {
            return 0;
          }
          cVar4 = (**(code **)(*(int *)this + 0xbc))(lVar1,param_1);
          if (cVar4 == '\0') {
            return 0;
          }
        }
        if (this[0xd4] !=
            (BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>
             )0x0) {
          std::string::string(asStack_30,"Texture/ObjectLightmaps/");
          std::operator+(asStack_24,asStack_30,lVar1 + 0x34);
          std::operator+(asStack_3c,(char *)asStack_24);
          std::string::~string(asStack_24);
          std::string::~string(asStack_30);
          cVar4 = (**(code **)(*io::fileManager + 0x10))(io::fileManager,asStack_3c);
          if (cVar4 != '\0') {
            uVar3 = (**(code **)(*rend::textureManager + 0xc))(rend::textureManager,asStack_3c);
            if (*(int **)(this + 0x138) != (int *)0x0) {
              (**(code **)(**(int **)(this + 0x138) + 4))();
              *(undefined4 *)(this + 0x138) = 0;
            }
            *(undefined4 *)(this + 0x138) = uVar3;
          }
          std::string::~string(asStack_3c);
        }
        uVar2 = 1;
      }
    }
  }
  return uVar2;
}


