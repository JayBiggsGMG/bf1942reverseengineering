// Original: load
// Cleaned: load
// Address: 0x08388E60


/* dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,
   dice::ref2::geom::AnimatedMesh,
   dice::ref2::geom::AnimatedMeshBlock>::load(dice::ref2::io::IStream*) */

undefined4 __thiscall
dice::ref2::geom::
BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::AnimatedMesh,dice::ref2::geom::AnimatedMeshBlock>
::load(BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::AnimatedMesh,dice::ref2::geom::AnimatedMeshBlock>
       *this,IStream *param_1)

{
  char cVar1;
  undefined4 uVar2;
  size_t __nbytes;
  undefined4 uVar3;
  int local_150 [81];
  
  uVar2 = (**(code **)(*(int *)this + 0xa4))(this,param_1);
  uVar3 = 0;
  if ((char)uVar2 != '\0') {
    uVar2 = (**(code **)(*(int *)this + 0xa8))(this,param_1,uVar2,uVar2);
    uVar3 = 0;
    if ((char)uVar2 != '\0') {
      __nbytes = (**(code **)(*(int *)this + 0xac))(this,param_1,uVar2,uVar2);
      uVar3 = 0;
      if ((char)__nbytes != '\0') {
        if (8 < *(uint *)(this + 0x14)) {
          local_150[0] = 0;
          io::read((int)param_1,local_150,__nbytes);
          uVar2 = 0;
          if ((local_150[0] != 0) &&
             (uVar2 = (**(code **)(*(int *)this + 0xb4))(this,param_1,local_150[0],local_150[0]),
             (char)uVar2 == '\0')) {
            return 0;
          }
          cVar1 = (**(code **)(*(int *)this + 0xbc))(this,param_1,uVar2,uVar2);
          if (cVar1 == '\0') {
            return 0;
          }
        }
        uVar3 = 1;
      }
    }
  }
  return uVar3;
}

