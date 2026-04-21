// Original: setGeometry
// Cleaned: setGeometry
// Address: 0x0826C570


/* dice::ref2::world::AnimatedBundle::setGeometry(std::string const&) */

void __thiscall dice::ref2::world::AnimatedBundle::setGeometry(AnimatedBundle *this,string *param_1)

{
  int *piVar1;
  string *psVar2;
  
  if (*(int *)(*(int *)param_1 + -0xc) == 0) {
    (**(code **)(*(int *)this + 0x2c))(this,1,0,param_1);
  }
  else {
    psVar2 = (string *)0x1;
    (**(code **)(*(int *)this + 0x2c))(this,0);
    world::setGeometry((world *)this,(IObject *)param_1,psVar2);
    piVar1 = (int *)(**(code **)(*(int *)this + 0x28))
                              (this,geom::IID_IGeometry,geom::IID_IAnimatedMesh);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xc))(piVar1,*(undefined4 *)(this + 0x114),param_1,param_1);
    }
  }
  return;
}

