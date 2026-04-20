/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FireArmsBundle::getProjectileTemplate
 * Entry: 000ef144
 * Naming: semantic
 */


/* dice::ref2::world::FireArmsBundle::getProjectileTemplate() */

void __thiscall dice::ref2::world::FireArmsBundle::getProjectileTemplate(FireArmsBundle *this)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(**(code **)(*(int *)this + 0x74))();
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)(**(code **)(*piVar1 + 8))(piVar1,&DAT_0000c378);
  }
  while (iVar2 = (**(code **)(*(int *)piVar1[0x13] + 0xc))(), iVar2 != 0x9494) {
    piVar1 = (int *)piVar1[0x15];
    if (piVar1 == (int *)0x0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)(**(code **)(*piVar1 + 8))(piVar1,&DAT_0000c378);
    }
  }
  (**(code **)(*piVar1 + 0x144))(piVar1);
  return;
}


