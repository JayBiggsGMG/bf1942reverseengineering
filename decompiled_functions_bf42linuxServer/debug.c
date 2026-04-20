// Original: debug
// Cleaned: debug
// Address: 0x0828B530


/* dice::ref2::world::ControlPoint::debug() */

void __thiscall dice::ref2::world::ControlPoint::debug(ControlPoint *this)

{
  if ((*(int *)(this + 0x174) != debug()::oldTeam) || (*(int *)(this + 0x17c) != debug()::oldStatus)
     ) {
    debug()::oldStatus = *(int *)(this + 0x17c);
    debug()::oldTeam = *(int *)(this + 0x174);
  }
  return;
}

