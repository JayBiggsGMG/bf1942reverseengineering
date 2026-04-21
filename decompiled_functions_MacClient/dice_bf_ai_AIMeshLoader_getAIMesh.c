/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIMeshLoader::getAIMesh
 * Entry: 0072eb4c
 * Naming: semantic
 */


/* dice::bf::ai::AIMeshLoader::getAIMesh(dice::ref2::geom::IGeometry*) */

undefined8 __thiscall dice::bf::ai::AIMeshLoader::getAIMesh(AIMeshLoader *this,IGeometry *param_1)

{
  int *piVar2;
  undefined8 uVar1;
  string *this_00;
  string asStack_20 [32];
  
  piVar2 = (int *)(**(code **)(*(int *)param_1 + 0x18))(param_1);
  if (piVar2 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    piVar2 = (int *)(**(code **)(*piVar2 + 8))(piVar2,0x43b6c2fe);
    if (piVar2 == (int *)0x0) {
      uVar1 = 0;
    }
    else {
      this_00 = (string *)(**(code **)(*piVar2 + 0x20))();
      std::string::rfind(this_00,'_',0xffffffff);
      std::string::substr((ulong)asStack_20,(ulong)this_00);
      std::string::append(asStack_20,"_a1");
      uVar1 = (**(code **)(*(int *)this + 0xc))(this,asStack_20);
      std::string::~string(asStack_20);
    }
  }
  return uVar1;
}


