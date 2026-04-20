/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Kit::removeWeaponsFromNetworkManager
 * Entry: 000f3570
 * Naming: semantic
 */


/* dice::ref2::world::Kit::removeWeaponsFromNetworkManager() */

void __thiscall dice::ref2::world::Kit::removeWeaponsFromNetworkManager(Kit *this)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  for (piVar2 = (int *)(**(code **)(*(int *)this + 0x74))(); piVar2 != (int *)0x0;
      piVar2 = (int *)piVar2[0x15]) {
    if (piVar2 == (int *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = (**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c378);
    }
    if (iVar3 != 0) {
      piVar1 = *(int **)(iVar3 + 0x4c);
      if ((piVar1 != (int *)0x0) &&
         (((iVar4 = (**(code **)(*piVar1 + 0xc))(piVar1), iVar4 == 0x9494 ||
           (iVar4 = (**(code **)(*piVar1 + 0xc))(piVar1), iVar4 == 0x9497)) &&
          (*(int *)(iVar3 + 0x68) != 0)))) {
        (**(code **)(*io::networkManager + 0x24))
                  (io::networkManager,*(undefined2 *)(*(int *)(iVar3 + 0x68) + 4));
      }
    }
  }
  return;
}


