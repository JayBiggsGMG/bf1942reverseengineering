// Original: BStandardMesh
// Cleaned: BStandardMesh
// Address: 0x083864C0


/* dice::ref2::geom::BStandardMesh<dice::ref2::geom::IStandardMesh,
   dice::ref2::geom::AnimatedMeshTemplate>::BStandardMesh(dice::ref2::geom::AnimatedMeshTemplate&)
    */

void __thiscall
dice::ref2::geom::
BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::AnimatedMeshTemplate>::BStandardMesh
          (BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::AnimatedMeshTemplate>
           *this,AnimatedMeshTemplate *param_1)

{
  BaseVector4<float,dice::ref2::VectorTraits4<float>> local_5c [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> local_4c [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> local_3c [16];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  *(undefined ***)this = &PTR___cxa_pure_virtual_086f1b28;
  *(AnimatedMeshTemplate **)(this + 0x24) = param_1;
  *(undefined ***)(this + 4) = &PTR___cxa_pure_virtual_086f1bd0;
  *(undefined ***)(this + 8) = &PTR___cxa_pure_virtual_086f1bec;
  *(undefined ***)(this + 0xc) = &PTR___cxa_pure_virtual_086f1c04;
  *(undefined ***)(this + 0x10) = &PTR___cxa_pure_virtual_086f1c34;
  *(undefined ***)(this + 0x14) = &PTR___cxa_pure_virtual_086f1c58;
  *(undefined ***)(this + 0x18) = &PTR___cxa_pure_virtual_086f1c70;
  *(undefined ***)(this + 0x1c) = &PTR___cxa_pure_virtual_086f1c8c;
  *(undefined ***)(this + 0x20) = &PTR___cxa_pure_virtual_086f1cac;
  *(undefined4 *)(this + 0x28) = *(undefined4 *)(param_1 + 0x40);
  *(undefined4 *)(this + 0x2c) = *(undefined4 *)(param_1 + 0x44);
  *(undefined4 *)(this + 0x30) = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)(this + 0x34) = *(undefined4 *)(param_1 + 0x4c);
  *(undefined4 *)(this + 0x38) = *(undefined4 *)(param_1 + 0x50);
  *(undefined4 *)(this + 0x3c) = *(undefined4 *)(param_1 + 0x54);
  *(undefined4 *)(this + 0x40) = *(undefined4 *)(param_1 + 0x58);
  *(undefined4 *)(this + 0x44) = *(undefined4 *)(param_1 + 0x5c);
  this[0x48] = *(BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::AnimatedMeshTemplate>
                 *)(param_1 + 0x60);
  *(undefined4 *)(this + 0x50) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(this + 0x54) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)(this + 0x58) = *(undefined4 *)(param_1 + 0x3c);
  this[0x5c] = (BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::AnimatedMeshTemplate>
                )0xff;
  this[100] = (BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::AnimatedMeshTemplate>
              )0x0;
  *(undefined4 *)(this + 0xf0) = 0xbf800000;
  *(undefined4 *)(this + 0x134) = 0xffffffff;
  *(undefined4 *)(this + 0x138) = 0x437f0000;
  *(undefined4 *)(this + 0x13c) = 0x437f0000;
  MemoryInfoCenter::registerMemory
            ("StandardMeshTemplate","StandardMesh",(string *)(param_1 + 0x2c),0x140);
  if (this[0x48] !=
      (BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::AnimatedMeshTemplate>)0x0) {
    LocalBoundingBox::calcRadius((LocalBoundingBox *)(this + 0x28));
  }
  *(undefined4 *)(this + 0x4c) = *(undefined4 *)(this + 0x40);
  (*(code *)**(undefined4 **)param_1)(param_1);
  if (BaseMatrix4<float>::getIdentity()::identity == '\0') {
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    local_2c = 0x3f800000;
    BaseVector4<float,dice::ref2::VectorTraits4<float>>::set(local_3c,0.0,1.0,0.0,0.0);
    BaseVector4<float,dice::ref2::VectorTraits4<float>>::set(local_4c,0.0,0.0,1.0,0.0);
    BaseVector4<float,dice::ref2::VectorTraits4<float>>::set(local_5c,0.0,0.0,0.0,1.0);
    BaseMatrix4<float>::set
              ((BaseMatrix4<float> *)&BaseMatrix4<float>::getIdentity()::identity,
               (BaseVector4 *)&local_2c,(BaseVector4 *)local_3c,(BaseVector4 *)local_4c,
               (BaseVector4 *)local_5c);
    BaseMatrix4<float>::getIdentity()::identity = '\x01';
  }
  *(undefined4 **)(this + 0xa8) = &BaseMatrix4<float>::getIdentity()::identity;
  *(undefined4 *)(this + 0xb0) = 0x3f800000;
  *(undefined4 *)(this + 0xb4) = 0;
  *(undefined4 *)(this + 0xb8) = 0;
  *(undefined4 *)(this + 0xbc) = 0;
  BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
            ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0xc0),0.0,1.0,0.0,0.0);
  BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
            ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0xd0),0.0,0.0,1.0,0.0);
  BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
            ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0xe0),0.0,0.0,0.0,1.0);
  setScale(this,(Vec3 *)(param_1 + 0x34));
  return;
}

