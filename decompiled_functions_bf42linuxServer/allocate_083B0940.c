// Original: allocate
// Cleaned: allocate
// Address: 0x083B0940


/* std::__simple_alloc<std::_List_node<dice::ref2::geom::ParticleSystem::Particle*>,
   std::__default_alloc_template<true, 0> >::allocate(unsigned int) */

undefined4
std::
__simple_alloc<std::_List_node<dice::ref2::geom::ParticleSystem::Particle*>,std::__default_alloc_template<true,0>>
::allocate(uint param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = __default_alloc_template<true,0>::allocate(param_1 * 0xc);
  }
  return uVar1;
}

