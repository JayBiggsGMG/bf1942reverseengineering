/*
 * Program: Battlefield 1942
 * Function: __ZN4dice4ref25world27lodSelectorTemplate_saveAllERKSsS4_
 * Entry: 0007f630
 * Naming: semantic
 */


undefined8
__ZN4dice4ref25world27lodSelectorTemplate_saveAllERKSsS4_(undefined8 param_1,undefined8 param_2)

{
  char cVar3;
  undefined8 uVar1;
  int *piVar2;
  File aFStack_20 [4];
  string asStack_1c [28];
  
  dice::ref2::io::File::File(aFStack_20);
  std::operator+(asStack_1c,param_2,param_1);
  cVar3 = dice::ref2::io::File::open(aFStack_20,asStack_1c,0,2,0);
  std::string::~string(asStack_1c);
  if (cVar3 == '\0') {
    dice::ref2::io::File::~File(aFStack_20);
    uVar1 = 0;
  }
  else {
    piVar2 = (int *)(**(code **)(*dice::ref2::world::lodSelectorTemplateManager + 8))
                              (dice::ref2::world::lodSelectorTemplateManager,0x3709a4ff);
    if (piVar2 == (int *)0x0) {
      dice::ref2::io::File::~File(aFStack_20);
      uVar1 = 0;
    }
    else {
      uVar1 = dice::ref2::io::File::getStream(aFStack_20);
      uVar1 = (**(code **)(*piVar2 + 0xc))(piVar2,uVar1);
      dice::ref2::io::File::~File(aFStack_20);
    }
  }
  return uVar1;
}


