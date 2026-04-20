/*
 * Program: Battlefield 1942
 * Function: dice::bf::enableObject
 * Entry: 00418620
 * Naming: semantic
 */


/* dice::bf::enableObject(dice::ref2::world::IPlayerObject*, __bool8) */

void dice::bf::enableObject(int *param_1)

{
  int iVar1;
  
  if ((param_1[0x14] == 0) ||
     (iVar1 = (**(code **)(*param_1 + 8))(param_1,&DAT_0000c4c5), iVar1 != 0)) {
    (**(code **)(*param_1 + 0x24))(param_1,0,1);
  }
  return;
}


