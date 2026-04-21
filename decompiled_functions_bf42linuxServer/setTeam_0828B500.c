// Original: setTeam
// Cleaned: setTeam
// Address: 0x0828B500


/* dice::ref2::world::ControlPoint::setTeam(unsigned int) */

void __thiscall dice::ref2::world::ControlPoint::setTeam(ControlPoint *this,uint param_1)

{
  if (*(char *)(*(int *)(this + 0x164) + 0x200) != '\x01') {
    *(uint *)(this + 0x174) = param_1;
    setTeamGeometry(this);
    return;
  }
  return;
}

