// Original: _M_create_node
// Cleaned: create::node
// Address: 0x083B0970


/* std::list<dice::ref2::geom::ParticleSystem*, std::allocator<dice::ref2::geom::ParticleSystem*>
   >::_M_create_node(dice::ref2::geom::ParticleSystem* const&) */

int __thiscall
std::list<dice::ref2::geom::ParticleSystem*,std::allocator<dice::ref2::geom::ParticleSystem*>>::
_M_create_node(list<dice::ref2::geom::ParticleSystem*,std::allocator<dice::ref2::geom::ParticleSystem*>>
               *this,ParticleSystem **param_1)

{
  int iVar1;
  
  iVar1 = __default_alloc_template<true,0>::allocate(0xc);
  if (iVar1 != -8) {
    *(ParticleSystem **)(iVar1 + 8) = *param_1;
  }
  return iVar1;
}

