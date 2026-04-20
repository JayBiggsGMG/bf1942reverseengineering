// Original: setGeometry
// Cleaned: setGeometry
// Address: 0x08326D40


/* dice::ref2::world::ProjectileTemplate::setGeometry(std::string const&) */

void __thiscall
dice::ref2::world::ProjectileTemplate::setGeometry(ProjectileTemplate *this,string *param_1)

{
  int *piVar1;
  int *local_1c;
  
  std::string::assign((string *)(this + 0x3c));
  piVar1 = (int *)(**(code **)(*geom::geometryTemplateManager + 0x14))
                            (geom::geometryTemplateManager,param_1);
  if (piVar1 == (int *)0x0) {
    local_1c = (int *)0x0;
  }
  else {
    local_1c = (int *)(**(code **)(*piVar1 + 8))(piVar1,geom::IID_IGeometry,param_1,param_1);
  }
  if (local_1c != (int *)0x0) {
    (**(code **)(*local_1c + 4))(local_1c);
  }
  return;
}

