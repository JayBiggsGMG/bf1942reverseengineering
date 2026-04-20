/*
 * Program: Battlefield 1942
 * Function: dice::bf::disableGhosting
 * Entry: 00418508
 * Naming: semantic
 */


/* dice::bf::disableGhosting(dice::ref2::world::IPlayerObject*, __bool8) */

void dice::bf::disableGhosting(int *param_1,char param_2)

{
  int *piVar1;
  int iVar2;
  
  if (param_1[0x1a] != 0) {
    *(undefined1 *)(param_1[0x1a] + 0xc) = 0;
  }
  piVar1 = (int *)(**(code **)(*param_1 + 0x74))();
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)(**(code **)(*piVar1 + 8))(piVar1,&DAT_0000c378);
  }
  while (piVar1 != (int *)0x0) {
    if ((param_2 != '\0') || (iVar2 = (**(code **)(*piVar1 + 8))(piVar1,&DAT_0000c4c5), iVar2 == 0))
    {
      disableGhosting(piVar1,param_2);
    }
    piVar1 = (int *)piVar1[0x15];
    if (piVar1 == (int *)0x0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)(**(code **)(*piVar1 + 8))(piVar1,&DAT_0000c378);
    }
  }
  return;
}


