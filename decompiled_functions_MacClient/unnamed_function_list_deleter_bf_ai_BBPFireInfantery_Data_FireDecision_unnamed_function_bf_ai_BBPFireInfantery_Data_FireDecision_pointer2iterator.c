/*
 * Program: Battlefield 1942
 * Function: std::__list_deleter<dice::bf::ai::BBPFireInfantery::Data::FireDecision,std::allocator<dice::bf::ai::BBPFireInfantery::Data::FireDecision>>::__pointer2iterator
 * Entry: 008e0434
 * Naming: semantic
 */


/* std::__list_deleter<dice::bf::ai::BBPFireInfantery::Data::FireDecision,
   std::allocator<dice::bf::ai::BBPFireInfantery::Data::FireDecision>
   >::__pointer2iterator(std::__list_deleter<dice::bf::ai::BBPFireInfantery::Data::FireDecision,
   std::allocator<dice::bf::ai::BBPFireInfantery::Data::FireDecision> >::node*) */

void __thiscall
std::
__list_deleter<dice::bf::ai::BBPFireInfantery::Data::FireDecision,std::allocator<dice::bf::ai::BBPFireInfantery::Data::FireDecision>>
::__pointer2iterator
          (__list_deleter<dice::bf::ai::BBPFireInfantery::Data::FireDecision,std::allocator<dice::bf::ai::BBPFireInfantery::Data::FireDecision>>
           *this,node *param_1)

{
  *(node **)this = param_1;
  return;
}


