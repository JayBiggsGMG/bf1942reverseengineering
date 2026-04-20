/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::RoamTerrain::freePatches
 * Entry: 002c51ac
 * Naming: semantic
 */


/* dice::ref2::geom::RoamTerrain::freePatches() */

void __thiscall dice::ref2::geom::RoamTerrain::freePatches(RoamTerrain *this)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  for (iVar3 = 0; iVar3 < *(int *)(this + 0x338); iVar3 = iVar3 + 1) {
    iVar4 = 0;
    while( true ) {
      iVar1 = *(int *)(this + 0x338);
      if (iVar1 <= iVar4) break;
      puVar2 = (undefined4 *)
               (*(int *)(this + 0x334) +
               ((iVar3 - (iVar3 / iVar1) * iVar1) + iVar1 * (iVar4 - (iVar4 / iVar1) * iVar1)) *
               0x50);
      if ((int *)puVar2[6] != (int *)0x0) {
        (**(code **)(*(int *)puVar2[6] + 4))();
        puVar2[6] = 0;
      }
      if ((void *)puVar2[2] != (void *)0x0) {
        operator_delete__((void *)puVar2[2]);
        puVar2[2] = 0;
      }
      if ((void *)puVar2[3] != (void *)0x0) {
        operator_delete__((void *)puVar2[3]);
        puVar2[3] = 0;
      }
      if ((void *)*puVar2 != (void *)0x0) {
        operator_delete((void *)*puVar2);
        *puVar2 = 0;
      }
      if ((void *)puVar2[1] != (void *)0x0) {
        operator_delete((void *)puVar2[1]);
        puVar2[1] = 0;
      }
      iVar4 = iVar4 + 1;
    }
  }
  return;
}


