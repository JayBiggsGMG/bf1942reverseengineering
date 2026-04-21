/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::AnimatedMeshTemplate>::BStandardMesh
 * Entry: 0086319c
 * Naming: semantic
 */


/* dice::ref2::geom::BStandardMesh<dice::ref2::geom::IStandardMesh,
   dice::ref2::geom::AnimatedMeshTemplate>::BStandardMesh(dice::ref2::geom::AnimatedMeshTemplate&)
    */

void __thiscall
dice::ref2::geom::
BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::AnimatedMeshTemplate>::BStandardMesh
          (BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::AnimatedMeshTemplate>
           *this,AnimatedMeshTemplate *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  *(undefined **)this = &DAT_00966b88;
  *(undefined **)this = &DAT_00967810;
  *(undefined **)this = &DAT_009677d8;
  *(undefined **)this = &DAT_0096b828;
  *(undefined **)(this + 4) = &DAT_00966b88;
  *(undefined **)(this + 4) = &DAT_0096b8f0;
  *(undefined **)(this + 8) = &DAT_00966b88;
  *(undefined **)(this + 8) = &DAT_0096ac60;
  *(undefined **)(this + 0xc) = &DAT_00966b88;
  *(undefined **)(this + 0xc) = &DAT_0096afe0;
  *(undefined **)(this + 0x10) = &DAT_0096b028;
  *(undefined **)(this + 0x14) = &DAT_00966b88;
  *(undefined **)this = &DAT_0096b180;
  *(undefined **)(this + 4) = &DAT_0096b228;
  *(undefined **)(this + 8) = &DAT_0096b244;
  *(undefined **)(this + 0xc) = &DAT_0096b25c;
  *(undefined **)(this + 0x10) = &DAT_0096b28c;
  *(undefined **)(this + 0x14) = &DAT_0096b2b0;
  *(undefined **)(this + 0x18) = &DAT_0096b2c8;
  *(undefined **)(this + 0x1c) = &DAT_0096b2e4;
  *(undefined **)(this + 0x20) = &DAT_0096b304;
  *(AnimatedMeshTemplate **)(this + 0x24) = param_1;
  uVar1 = *(undefined4 *)(param_1 + 0x54);
  *(undefined4 *)(this + 0x28) = *(undefined4 *)(param_1 + 0x50);
  *(undefined4 *)(this + 0x2c) = uVar1;
  *(undefined4 *)(this + 0x30) = *(undefined4 *)(param_1 + 0x58);
  uVar1 = *(undefined4 *)(param_1 + 0x60);
  *(undefined4 *)(this + 0x34) = *(undefined4 *)(param_1 + 0x5c);
  *(undefined4 *)(this + 0x38) = uVar1;
  *(undefined4 *)(this + 0x3c) = *(undefined4 *)(param_1 + 100);
  *(undefined4 *)(this + 0x40) = *(undefined4 *)(param_1 + 0x68);
  *(undefined4 *)(this + 0x44) = *(undefined4 *)(param_1 + 0x6c);
  this[0x48] = *(BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::AnimatedMeshTemplate>
                 *)(param_1 + 0x70);
  iVar2 = *(int *)(this + 0x24);
  uVar1 = *(undefined4 *)(iVar2 + 0x48);
  *(undefined4 *)(this + 0x50) = *(undefined4 *)(iVar2 + 0x44);
  *(undefined4 *)(this + 0x54) = uVar1;
  *(undefined4 *)(this + 0x58) = *(undefined4 *)(iVar2 + 0x4c);
  this[0x5c] = (BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::AnimatedMeshTemplate>
                )0xff;
  this[100] = (BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::AnimatedMeshTemplate>
              )0x0;
  *(float *)(this + 0xf0) = -1.0;
  *(undefined4 *)(this + 0x134) = 0xffffffff;
  *(float *)(this + 0x138) = 255.0;
  *(float *)(this + 0x13c) = 255.0;
  *(undefined4 *)(this + 0x140) = 0;
  MemoryInfoCenter::registerMemory
            ("StandardMeshTemplate","StandardMesh",(string *)(*(int *)(this + 0x24) + 0x34),0x144);
  if (this[0x48] !=
      (BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::AnimatedMeshTemplate>)0x0) {
    LocalBoundingBox::calcRadius();
  }
  *(undefined4 *)(this + 0x4c) = *(undefined4 *)(this + 0x40);
  (**(code **)**(undefined4 **)(this + 0x24))();
  if (__ZGV__ZZN4dice4ref211BaseMatrix4IfE11getIdentityEvE8identity == '\0') {
    DAT_00975218 = 0;
    DAT_00975220 = 0x3f800000;
    DAT_00975208 = 0;
    DAT_00975210 = 0x3f80000000000000;
    DAT_009751f8 = 0x3f800000;
    DAT_00975200 = 0;
    BaseMatrix4<float>::getIdentity()::identity = 0x3f80000000000000;
    DAT_009751f0 = 0;
    __ZGV__ZZN4dice4ref211BaseMatrix4IfE11getIdentityEvE8identity = '\x01';
  }
  *(undefined8 **)(this + 0xa8) = &BaseMatrix4<float>::getIdentity()::identity;
  *(float *)(this + 0xb0) = 1.0;
  *(float *)(this + 0xb4) = 0.0;
  *(float *)(this + 0xb8) = 0.0;
  *(float *)(this + 0xbc) = 0.0;
  *(float *)(this + 0xc0) = 0.0;
  *(float *)(this + 0xc4) = 1.0;
  *(float *)(this + 200) = 0.0;
  *(float *)(this + 0xcc) = 0.0;
  *(float *)(this + 0xd0) = 0.0;
  *(float *)(this + 0xd4) = 0.0;
  *(float *)(this + 0xd8) = 1.0;
  *(float *)(this + 0xdc) = 0.0;
  *(float *)(this + 0xe0) = 0.0;
  *(float *)(this + 0xe4) = 0.0;
  *(float *)(this + 0xe8) = 0.0;
  *(float *)(this + 0xec) = 1.0;
  (**(code **)(*(int *)this + 0x4c))(this,(ulonglong)*(uint *)(this + 0x24) + 0x44);
  return;
}


