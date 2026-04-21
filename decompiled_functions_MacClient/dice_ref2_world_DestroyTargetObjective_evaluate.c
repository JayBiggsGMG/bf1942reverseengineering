/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::DestroyTargetObjective::evaluate
 * Entry: 000e4310
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x000e4358) */
/* dice::ref2::world::DestroyTargetObjective::evaluate(float) */

undefined8 dice::ref2::world::DestroyTargetObjective::evaluate(float param_1)

{
  DestroyTargetObjective *in_r3;
  int *piVar2;
  undefined8 uVar1;
  int *piVar3;
  char cVar5;
  undefined4 uVar4;
  
  piVar2 = (int *)getTargetObject(in_r3);
  if (piVar2 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    piVar2 = (int *)(**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c378);
    while (piVar2 != (int *)0x0) {
      piVar3 = (int *)(**(code **)(*piVar2 + 0x20))(piVar2,&DAT_0000c4a4,&DAT_0000c4a4);
      if (piVar3 != (int *)0x0) goto LAB_000e43e8;
      piVar2 = (int *)piVar2[0x14];
      if (piVar2 == (int *)0x0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = (int *)(**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c378);
      }
    }
    piVar3 = (int *)0x0;
LAB_000e43e8:
    if ((piVar3 == (int *)0x0) || (cVar5 = (**(code **)(*piVar3 + 200))(piVar3), cVar5 == '\0')) {
      uVar1 = 0;
    }
    else {
      uVar4 = (**(code **)(*piVar3 + 0x78))(piVar3);
      *(undefined4 *)(in_r3 + 0x124) = uVar4;
      uVar1 = 1;
      in_r3[0x11e] = (DestroyTargetObjective)0x0;
    }
  }
  return uVar1;
}


