// Original: AnimatedMesh
// Cleaned: AnimatedMesh
// Address: 0x08384370


/* dice::ref2::geom::AnimatedMesh::AnimatedMesh(dice::ref2::geom::AnimatedMeshTemplate&) */

void __thiscall
dice::ref2::geom::AnimatedMesh::AnimatedMesh(AnimatedMesh *this,AnimatedMeshTemplate *param_1)

{
  BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::AnimatedMeshTemplate>::
  BStandardMesh((BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::AnimatedMeshTemplate>
                 *)this,param_1);
  *(undefined4 *)(this + 0x148) = 0x3f800000;
  *(undefined ***)this = &PTR_addRef_086f1948;
  *(undefined ***)(this + 4) = &PTR_addRef_086f19fc;
  *(undefined ***)(this + 8) = &PTR_addRef_086f1a18;
  *(undefined ***)(this + 0xc) = &PTR_addRef_086f1a30;
  *(undefined ***)(this + 0x10) = &PTR_addRef_086f1a60;
  *(undefined ***)(this + 0x14) = &PTR_addRef_086f1a84;
  *(undefined ***)(this + 0x18) = &PTR_addRef_086f1a9c;
  *(undefined ***)(this + 0x1c) = &PTR_addRef_086f1ab8;
  *(undefined ***)(this + 0x20) = &PTR_addRef_086f1ad8;
  *(undefined ***)(this + 0x140) = &PTR_addRef_086f1af0;
  *(undefined4 *)(this + 0x144) = 1;
  *(undefined4 *)(this + 0x188) = 0;
  *(undefined4 *)(this + 0x14c) = 0;
  *(undefined4 *)(this + 0x150) = 0;
  *(undefined4 *)(this + 0x154) = 0;
  BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
            ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0x158),0.0,1.0,0.0,0.0);
  BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
            ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0x168),0.0,0.0,1.0,0.0);
  BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
            ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0x178),0.0,0.0,0.0,1.0);
  (**(code **)(*standardMeshRenderer + 0x28))(standardMeshRenderer,this);
  return;
}

