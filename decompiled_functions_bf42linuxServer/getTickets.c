// Original: getTickets
// Cleaned: getTickets
// Address: 0x085EBFD0


/* dice::bf::ai::BFEnvironment::getTickets(int) */

undefined4 __thiscall dice::bf::ai::BFEnvironment::getTickets(BFEnvironment *this,int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*ref2::world::scoreManager + 0x10))(ref2::world::scoreManager,param_1);
  return *(undefined4 *)(iVar1 + 0x48);
}

