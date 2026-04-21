// Original: deallocate
// Cleaned: deallocate
// Address: 0x084885D0


/* std::__simple_alloc<dice::bf::ai::AIPathfinding::VehicleInfo*,
   std::__default_alloc_template<true, 0> >::deallocate(dice::bf::ai::AIPathfinding::VehicleInfo**,
   unsigned int) */

void std::
     __simple_alloc<dice::bf::ai::AIPathfinding::VehicleInfo*,std::__default_alloc_template<true,0>>
     ::deallocate(VehicleInfo **param_1,uint param_2)

{
  if (param_2 == 0) {
    return;
  }
  __default_alloc_template<true,0>::deallocate(param_1,param_2 << 2);
  return;
}

