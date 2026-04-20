/*
 * Program: Battlefield 1942
 * Function: __ZN4dice4ref24tool17ObjectTemplateAdm25saveTemplateTreeStructureERKSsS5_
 * Entry: 002182cc
 * Naming: semantic
 */


undefined8
__ZN4dice4ref24tool17ObjectTemplateAdm25saveTemplateTreeStructureERKSsS5_
          (ObjectTemplateAdm *param_1,undefined8 param_2,undefined8 param_3)

{
  longlong lVar1;
  undefined8 uVar2;
  char cVar4;
  IStream *pIVar3;
  File aFStack_20 [32];
  
  lVar1 = (**(code **)(*dice::ref2::world::objectTemplateManager + 0x1c))();
  if (lVar1 == 0) {
    uVar2 = 0;
  }
  else {
    dice::ref2::io::File::File(aFStack_20);
    cVar4 = dice::ref2::io::File::open(aFStack_20,param_3,0,2,0);
    if (cVar4 == '\0') {
      dice::ref2::io::File::~File(aFStack_20);
      uVar2 = 0;
    }
    else {
      pIVar3 = (IStream *)dice::ref2::io::File::getStream(aFStack_20);
      dice::ref2::tool::ObjectTemplateAdm::saveTreeStructure
                (param_1,pIVar3,(IObjectTemplate *)lVar1,0);
      dice::ref2::io::File::~File(aFStack_20);
      uVar2 = 1;
    }
  }
  return uVar2;
}


