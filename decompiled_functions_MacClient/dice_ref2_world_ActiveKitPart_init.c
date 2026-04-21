/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ActiveKitPart::init
 * Entry: 000c2d38
 * Naming: semantic
 */


/* dice::ref2::world::ActiveKitPart::init() */

void __thiscall dice::ref2::world::ActiveKitPart::init(ActiveKitPart *this)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  SimpleObject::init((SimpleObject *)this);
  uVar1 = *(uint *)(this + 0x4c);
  iVar2 = std::string::compare((string *)(uVar1 + 0x1e8),"");
  if (iVar2 != 0) {
    iVar2 = (**(code **)(*objectTemplateManager + 0x1c))
                      (objectTemplateManager,(ulonglong)uVar1 + 0x1e8);
    piVar3 = (int *)(**(code **)(*(int *)this + 0x74))(this);
    if (piVar3 == (int *)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = (**(code **)(*piVar3 + 8))(piVar3,&DAT_0000c378);
    }
    while (iVar4 != 0) {
      if (*(int *)(iVar4 + 0x4c) == iVar2) {
        *(int *)(this + 0x124) = iVar4;
        break;
      }
      piVar3 = *(int **)(iVar4 + 0x54);
      if (piVar3 == (int *)0x0) {
        iVar4 = 0;
      }
      else {
        iVar4 = (**(code **)(*piVar3 + 8))(piVar3,&DAT_0000c378);
      }
    }
  }
  piVar3 = *(int **)(this + 0x100);
  if ((piVar3 != (int *)0x0) &&
     (piVar3 = (int *)(**(code **)(*piVar3 + 0x10))(piVar3,0), piVar3 != (int *)0x0)) {
    (**(code **)(*piVar3 + 0x14))();
  }
  return;
}


