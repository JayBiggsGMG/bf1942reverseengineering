/*
 * Program: Battlefield 1942
 * Function: dice::bf::resetPhysics
 * Entry: 00418718
 * Naming: semantic
 */


/* dice::bf::resetPhysics(dice::ref2::world::IPlayerObject*, __bool8) */

void dice::bf::resetPhysics(int *param_1,char param_2)

{
  int *piVar1;
  int iVar2;
  
  if ((int *)param_1[0x18] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x18] + 200))();
  }
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))(param_1,&DAT_0000c42c,&DAT_0000c42c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x14))();
  }
  piVar1 = (int *)(**(code **)(*param_1 + 0x74))(param_1);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)(**(code **)(*piVar1 + 8))(piVar1,&DAT_0000c378);
  }
  while (piVar1 != (int *)0x0) {
    if ((param_2 != '\0') || (iVar2 = (**(code **)(*piVar1 + 8))(piVar1,&DAT_0000c4c5), iVar2 == 0))
    {
      resetPhysics(piVar1,param_2);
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


