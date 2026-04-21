/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ghostActiveKitPart
 * Entry: 000e00e8
 * Naming: semantic
 */


/* dice::ref2::world::ghostActiveKitPart(dice::ref2::world::IPlayerObject*) */

undefined8 dice::ref2::world::ghostActiveKitPart(IPlayerObject *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  IPlayerObject *pIVar4;
  undefined8 uVar5;
  
  uVar5 = 1;
  bVar1 = false;
  if (bf::game != (int *)0x0) {
    iVar2 = (**(code **)(*bf::game + 8))(bf::game,0x1d4c1);
    if (iVar2 != 0) {
      bVar1 = true;
    }
  }
  if (!bVar1) {
    piVar3 = (int *)(**(code **)(*playerManager + 0x20))();
    pIVar4 = (IPlayerObject *)(**(code **)(*piVar3 + 0x3c))();
    if (pIVar4 != param_1) {
      uVar5 = 0;
    }
  }
  return uVar5;
}


