/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<std::vector<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>,std::allocator<std::vector<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>>>::init
 * Entry: 008d0b00
 * Naming: semantic
 */


/* std::__vec_deleter<std::vector<dice::bf::ai::MapPos, std::allocator<dice::bf::ai::MapPos> >,
   std::allocator<std::vector<dice::bf::ai::MapPos, std::allocator<dice::bf::ai::MapPos> > >
   >::init(unsigned long, Metrowerks::int2type<1>) */

__vec_deleter<std::vector<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>,std::allocator<std::vector<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>>>
* std::
  __vec_deleter<std::vector<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>,std::allocator<std::vector<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>>>
  ::init(__vec_deleter<std::vector<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>,std::allocator<std::vector<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>>>
         *param_1,longlong param_2)

{
  ulong uVar1;
  
  if (param_2 != 0) {
    uVar1 = (ulong)param_2;
    allocate(param_1,uVar1);
    *(ulong *)(param_1 + 4) = uVar1;
    param_1 = _memset(*(void **)param_1,0,uVar1 * 0xc);
  }
  return param_1;
}


