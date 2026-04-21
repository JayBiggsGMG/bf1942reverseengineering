/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldier::exit
 * Entry: 000cca68
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldier::exit(__bool8) */

void dice::ref2::world::BFSoldier::exit(BFSoldier *param_1)

{
  int iVar1;
  int *piVar2;
  
  if (*(IPlayer **)(param_1 + 0x3f8) != (IPlayer *)0x0) {
    iVar1 = bf::getBFPlayer(*(IPlayer **)(param_1 + 0x3f8));
    (**(code **)(**(int **)(param_1 + 0x3f8) + 0x40))
              (*(int **)(param_1 + 0x3f8),*(undefined4 *)(iVar1 + 0x84),0xffffffffffffffff);
    *(undefined4 *)(param_1 + 0x3f8) = 0;
    param_1[0x254] = (BFSoldier)0x0;
    setFirstPerson(param_1,0);
    if ((*(int *)(param_1 + 0x3c8) != -1) &&
       (piVar2 = (int *)(**(code **)(*(int *)param_1 + 0x104))(param_1), piVar2 != (int *)0x0)) {
      piVar2 = (int *)(**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c49c);
      (**(code **)(*piVar2 + 0x28))();
    }
  }
  return;
}


