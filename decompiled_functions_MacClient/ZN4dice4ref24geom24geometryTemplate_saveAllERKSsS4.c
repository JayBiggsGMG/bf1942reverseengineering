/*
 * Program: Battlefield 1942
 * Function: __ZN4dice4ref24geom24geometryTemplate_saveAllERKSsS4_
 * Entry: 00338860
 * Naming: semantic
 */


undefined8
__ZN4dice4ref24geom24geometryTemplate_saveAllERKSsS4_(undefined8 param_1,undefined8 param_2)

{
  uint uVar2;
  undefined8 uVar1;
  int *piVar3;
  File aFStack_20 [4];
  string asStack_1c [28];
  
  dice::ref2::io::File::File(aFStack_20);
  std::operator+(asStack_1c,param_2,param_1);
  uVar2 = dice::ref2::io::File::open(aFStack_20,asStack_1c,0,2,0);
  std::string::~string(asStack_1c);
  if ((ulonglong)(LZCOUNT(uVar2 & 0xff) << 0x20) >> 0x25 == 0) {
    piVar3 = (int *)(**(code **)(*dice::ref2::geom::geometryTemplateManager + 8))
                              (dice::ref2::geom::geometryTemplateManager,0x3709a4ff);
    if (piVar3 == (int *)0x0) {
      dice::ref2::io::File::~File(aFStack_20);
      uVar1 = 0;
    }
    else {
      uVar1 = dice::ref2::io::File::getStream(aFStack_20);
      uVar1 = (**(code **)(*piVar3 + 0xc))(piVar3,uVar1);
      dice::ref2::io::File::~File(aFStack_20);
    }
  }
  else {
    dice::ref2::io::File::~File(aFStack_20);
    uVar1 = 0;
  }
  return uVar1;
}


