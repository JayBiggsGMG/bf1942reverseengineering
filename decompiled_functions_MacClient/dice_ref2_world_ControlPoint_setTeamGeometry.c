/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ControlPoint::setTeamGeometry
 * Entry: 000e3328
 * Naming: semantic
 */


/* dice::ref2::world::ControlPoint::setTeamGeometry() */

void __thiscall dice::ref2::world::ControlPoint::setTeamGeometry(ControlPoint *this)

{
  int *piVar1;
  undefined4 local_30;
  uint local_2c;
  string asStack_28 [40];
  
  if (this == (ControlPoint *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)(**(code **)(*(int *)this + 8))(this,&DAT_0000c378);
  }
  piVar1 = (int *)(**(code **)(*piVar1 + 0x74))();
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar1 + 8))(piVar1,&DAT_0000c49e);
    if (piVar1 != (int *)0x0) {
      local_30 = *(undefined4 *)(this + 0x17c);
      __ZNKSt14__tree_deleterISt4pairIKiSsENSt18__map_do_transformIiSsSt4lessIiESaIS3_ELu7__bool80EE13value_compareESaIS3_EE4findIiEENSL_18__generic_iteratorILu7__bool80EEERKT_
                (&local_2c,(ulonglong)*(uint *)(this + 0x16c) + 0x240,&local_30);
      if ((ulonglong)local_2c == (ulonglong)(*(int *)(this + 0x16c) + 0x244)) {
        std::string::string(asStack_28,"");
        (**(code **)(*piVar1 + 0x1c))(piVar1,asStack_28);
        std::string::~string(asStack_28);
      }
      else {
        (**(code **)(*piVar1 + 0x1c))(piVar1,(ulonglong)local_2c + 0x10);
      }
    }
  }
  return;
}


