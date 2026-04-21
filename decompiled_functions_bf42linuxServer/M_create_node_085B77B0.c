// Original: _M_create_node
// Cleaned: create::node
// Address: 0x085B77B0


/* std::list<dice::bf::ai::BBPFireInfantery::Data::FireDecision,
   std::allocator<dice::bf::ai::BBPFireInfantery::Data::FireDecision>
   >::_M_create_node(dice::bf::ai::BBPFireInfantery::Data::FireDecision const&) */

int __thiscall
std::
list<dice::bf::ai::BBPFireInfantery::Data::FireDecision,std::allocator<dice::bf::ai::BBPFireInfantery::Data::FireDecision>>
::_M_create_node(list<dice::bf::ai::BBPFireInfantery::Data::FireDecision,std::allocator<dice::bf::ai::BBPFireInfantery::Data::FireDecision>>
                 *this,FireDecision *param_1)

{
  int iVar1;
  
  iVar1 = __default_alloc_template<true,0>::allocate(0xc);
  if (iVar1 != -8) {
    *(undefined4 *)(iVar1 + 8) = *(undefined4 *)param_1;
  }
  return iVar1;
}

