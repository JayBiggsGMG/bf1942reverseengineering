/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ProjectileTemplate::setGeometry
 * Entry: 0015cfe8
 * Naming: semantic
 */


/* dice::ref2::world::ProjectileTemplate::setGeometry(std::string const&) */

void __thiscall
dice::ref2::world::ProjectileTemplate::setGeometry(ProjectileTemplate *this,string *param_1)

{
  int *piVar1;
  
  std::string::assign((string *)(this + 100),param_1);
  piVar1 = (int *)(**(code **)(*geom::geometryTemplateManager + 0x14))
                            (geom::geometryTemplateManager,param_1);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)(**(code **)(*piVar1 + 8))(piVar1,0x492fe0fe);
  }
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))();
  }
  return;
}


