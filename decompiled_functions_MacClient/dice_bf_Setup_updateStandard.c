/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::updateStandard
 * Entry: 008c7330
 * Naming: semantic
 */


/* dice::bf::Setup::updateStandard() */

void __thiscall dice::bf::Setup::updateStandard(Setup *this)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  char cVar5;
  undefined4 *puVar6;
  undefined1 auStack_60 [96];
  
  puVar6 = *(undefined4 **)(this + 0x1ac);
  while( true ) {
    if (puVar6 == (undefined4 *)(*(int *)(this + 0x1ac) + *(int *)(this + 0x1b0) * 4)) break;
    piVar1 = (int *)(**(code **)(*game + 0x24))(game,*puVar6);
    if (piVar1 != (int *)0x0) {
      iVar2 = (**(code **)(*piVar1 + 0x3c))();
      if (iVar2 != 0) {
        piVar3 = (int *)(**(code **)(*piVar1 + 0x38))(piVar1);
        (**(code **)(*piVar3 + 0xc))(0);
        piVar4 = (int *)(**(code **)(*ref2::world::objectManager + 0x70))();
        (**(code **)(*piVar4 + 0x3c))(piVar4,auStack_60);
        cVar5 = (**(code **)(*piVar1 + 0x54))(piVar1);
        if (((cVar5 == '\0') && (cVar5 = (**(code **)(*piVar1 + 0x5c))(piVar1), cVar5 == '\0')) &&
           (piVar1[0x1d] != 0)) {
          (**(code **)(*piVar3 + 0x48))(piVar3);
        }
      }
    }
    puVar6 = puVar6 + 1;
  }
  return;
}


