/*
 * Program: Battlefield 1942
 * Function: dice::bf::reenablePhysics
 * Entry: 00418248
 * Naming: semantic
 */


/* dice::bf::reenablePhysics(dice::ref2::world::IPlayerObject*, __bool8) */

void dice::bf::reenablePhysics(int *param_1,char param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[0x18];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xb8))(piVar1,0);
  }
  (**(code **)(*param_1 + 0x60))(param_1,0);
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
      reenablePhysics(piVar1,param_2);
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


