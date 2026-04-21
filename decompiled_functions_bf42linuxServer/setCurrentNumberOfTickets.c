// Original: setCurrentNumberOfTickets
// Cleaned: setCurrentNumberOfTickets
// Address: 0x0815A940


/* dice::bf::GameServer::setCurrentNumberOfTickets(unsigned int, unsigned int) */

void __regparm1 dice::bf::GameServer::setCurrentNumberOfTickets(uint param_1,uint param_2)

{
  TeamScore *this;
  int in_stack_00000008;
  int in_stack_0000000c;
  
  if (1 < in_stack_00000008 - 1U) {
    return;
  }
  this = (TeamScore *)(**(code **)(*ref2::world::scoreManager + 0x10))(ref2::world::scoreManager);
  ref2::world::TeamScore::setTickets(this,in_stack_0000000c);
  return;
}

