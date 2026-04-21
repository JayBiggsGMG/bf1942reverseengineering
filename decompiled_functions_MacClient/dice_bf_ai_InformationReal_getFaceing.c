/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::InformationReal::getFaceing
 * Entry: 008dcb14
 * Naming: semantic
 */


/* dice::bf::ai::InformationReal::getFaceing() */

void dice::bf::ai::InformationReal::getFaceing(void)

{
  undefined4 uVar1;
  undefined4 *in_r3;
  int iVar2;
  int in_r4;
  
  iVar2 = (**(code **)(**(int **)(in_r4 + 0x20) + 0x20))();
  uVar1 = *(undefined4 *)(iVar2 + 0x24);
  *in_r3 = *(undefined4 *)(iVar2 + 0x20);
  in_r3[1] = uVar1;
  in_r3[2] = *(undefined4 *)(iVar2 + 0x28);
  return;
}


