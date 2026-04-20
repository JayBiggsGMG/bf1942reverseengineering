/*
 * Program: Battlefield 1942
 * Function: dice::bf::BFSpawnPoint::getObjectToEnter
 * Entry: 003bf2d0
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x003bf3e8) */
/* dice::bf::BFSpawnPoint::getObjectToEnter(__bool8, int) */

int * dice::bf::BFSpawnPoint::getObjectToEnter(int *param_1,char param_2)

{
  int *piVar1;
  ICompositeObject *pIVar2;
  
  piVar1 = (int *)0x0;
  if (*(char *)(param_1[0x13] + 0x1a1) == '\0') {
    if ((*(char *)(param_1[0x13] + 0x1a2) != '\0') && (param_2 != '\0')) {
      (**(code **)(*param_1 + 0x30))();
      piVar1 = (int *)ref2::world::BFfindEntryPoint(0x402e000000000000);
      if (piVar1 == (int *)0x0) {
        return (int *)0x0;
      }
    }
  }
  else if (param_2 == '\0') {
    (**(code **)(*param_1 + 0x30))();
    piVar1 = (int *)ref2::world::BFfindEntryPoint(0x4014000000000000);
    if (piVar1 == (int *)0x0) {
      return (int *)0x0;
    }
  }
  else {
    (**(code **)(*param_1 + 0x30))();
    piVar1 = (int *)ref2::world::BFfindEntryPoint(0x402e000000000000);
    if (piVar1 == (int *)0x0) {
      return (int *)0x0;
    }
  }
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    pIVar2 = (ICompositeObject *)(**(code **)(*piVar1 + 8))(piVar1,&DAT_0000c378);
    if (pIVar2 != (ICompositeObject *)0x0) {
      piVar1 = (int *)ref2::world::getRootParent(pIVar2);
    }
  }
  return piVar1;
}


