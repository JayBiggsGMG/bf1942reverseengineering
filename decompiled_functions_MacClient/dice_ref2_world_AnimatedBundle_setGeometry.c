/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::AnimatedBundle::setGeometry
 * Entry: 000c536c
 * Naming: semantic
 */


/* dice::ref2::world::AnimatedBundle::setGeometry(std::string const&) */

void __thiscall dice::ref2::world::AnimatedBundle::setGeometry(AnimatedBundle *this,string *param_1)

{
  ulonglong uVar1;
  int *piVar2;
  
  if (((ulonglong)(byte)*param_1 << 0x20) >> 0x27 == 0) {
    uVar1 = (ulonglong)(byte)*param_1 & 0x7f;
  }
  else {
    uVar1 = (ulonglong)*(uint *)(param_1 + 4);
  }
  if (uVar1 == 0) {
    (**(code **)(*(int *)this + 0x24))(this,1,0);
  }
  else {
    (**(code **)(*(int *)this + 0x24))(this,0,1);
    world::setGeometry((IObject *)this,param_1);
    piVar2 = (int *)(**(code **)(*(int *)this + 0x20))(this,0x492fe0fe,0x1f246123);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0xc))(piVar2,*(undefined4 *)(this + 0x11c));
    }
  }
  return;
}


