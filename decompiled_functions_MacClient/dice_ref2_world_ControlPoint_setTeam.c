/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ControlPoint::setTeam
 * Entry: 000e344c
 * Naming: semantic
 */


/* dice::ref2::world::ControlPoint::setTeam(unsigned int) */

void __thiscall dice::ref2::world::ControlPoint::setTeam(ControlPoint *this,uint param_1)

{
  int iVar1;
  
  if (*(char *)(*(int *)(this + 0x16c) + 600) != '\x01') {
    iVar1 = (**(code **)(*bf::game + 0x74))();
    if ((iVar1 == 1) && (*(int *)(this + 0x17c) != -1)) {
      bf::menu::GamePlay::controlPointChange
                (*(GamePlay **)(bf::menu::hudManager + 0x48),*(int *)(this + 0x17c),param_1,
                 *(int *)(this + 0x188));
    }
    *(uint *)(this + 0x17c) = param_1;
    setTeamGeometry(this);
  }
  return;
}


