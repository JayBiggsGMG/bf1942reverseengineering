// Original: ParticleSystem
// Cleaned: ParticleSystem
// Address: 0x083B0010


/* dice::ref2::geom::ParticleSystem::ParticleSystem(dice::ref2::geom::ParticleSystemTemplate&) */

void __thiscall
dice::ref2::geom::ParticleSystem::ParticleSystem
          (ParticleSystem *this,ParticleSystemTemplate *param_1)

{
  undefined4 uVar1;
  
  *(ParticleSystemTemplate **)(this + 8) = param_1;
  *(undefined ***)this = &PTR_addRef_086f49a8;
  *(undefined4 *)(this + 4) = 1;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  this[0x2c] = (ParticleSystem)0x1;
  *(undefined4 *)(this + 0x30) = 0;
  uVar1 = std::
          __simple_alloc<std::_List_node<dice::ref2::geom::ParticleSystem::Particle*>,std::__default_alloc_template<true,0>>
          ::allocate(1);
  *(undefined4 *)(this + 0x78) = uVar1;
  *(undefined4 *)uVar1 = uVar1;
  *(int *)(*(int *)(this + 0x78) + 4) = *(int *)(this + 0x78);
  *(undefined4 *)(this + 0x8c) = 0;
  *(undefined4 *)(this + 0x88) = 0;
  *(undefined4 *)(this + 0x7c) = 0;
  *(undefined4 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x84) = 0;
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0x94) = 0;
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined4 *)(this + 0x98) = 0x3f800000;
  *(undefined4 *)(this + 0x9c) = 0xbf800000;
  *(undefined4 *)(this + 0xb4) = 0;
  *(undefined4 *)(this + 0xb8) = 0;
  *(undefined4 *)(this + 0x34) = 0x3f800000;
  *(undefined4 *)(this + 0xbc) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
            ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0x44),0.0,1.0,0.0,0.0);
  BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
            ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0x54),0.0,0.0,1.0,0.0);
  BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
            ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 100),0.0,0.0,0.0,1.0);
  addToList(this);
  if (param_1[0x5e4] != (ParticleSystemTemplate)0x0) {
    addToProjectedLightmapList(this);
  }
  return;
}

