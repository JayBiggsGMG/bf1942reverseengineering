/*
 * Program: Battlefield 1942
 * Function: std::vector<dice::bf::ai::AStarLocalSearch::Restriction,std::allocator<dice::bf::ai::AStarLocalSearch::Restriction>>::vector
 * Entry: 008d81ec
 * Naming: semantic
 */


/* std::vector<dice::bf::ai::AStarLocalSearch::Restriction,
   std::allocator<dice::bf::ai::AStarLocalSearch::Restriction>
   >::vector(std::vector<dice::bf::ai::AStarLocalSearch::Restriction,
   std::allocator<dice::bf::ai::AStarLocalSearch::Restriction> > const&) */

void __thiscall
std::
vector<dice::bf::ai::AStarLocalSearch::Restriction,std::allocator<dice::bf::ai::AStarLocalSearch::Restriction>>
::vector(vector<dice::bf::ai::AStarLocalSearch::Restriction,std::allocator<dice::bf::ai::AStarLocalSearch::Restriction>>
         *this,vector *param_1)

{
  uint uVar1;
  uint uVar2;
  uint local_10;
  
  uVar1 = *(uint *)(param_1 + 4);
  uVar2 = *(uint *)param_1;
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  local_10 = (uint)local_10._1_3_;
  __ZNSt13__vec_deleterIN4dice2bf2ai16AStarLocalSearch11RestrictionESaIS4_EE4initIPKS4_EEvT_SK_N10Metrowerks8int2typeILi0EEE
            (this,(ulonglong)uVar2,(ulonglong)uVar2 + ((ulonglong)uVar1 & 0xfffffff) * 0x10,local_10
            );
  return;
}


