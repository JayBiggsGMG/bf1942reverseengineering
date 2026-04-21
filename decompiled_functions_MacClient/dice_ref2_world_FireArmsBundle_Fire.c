/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FireArmsBundle::Fire
 * Entry: 000eef48
 * Naming: semantic
 */


/* dice::ref2::world::FireArmsBundle::Fire(dice::ref2::world::TemplateMessage,
   dice::ref2::world::IPlayer*) */

void __thiscall
dice::ref2::world::FireArmsBundle::Fire(FireArmsBundle *this,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  
  iVar1 = *(int *)(this + 0x4c);
  iVar2 = *(int *)(this + 0x10c);
  piVar7 = (int *)0x0;
  iVar6 = 0;
  iVar8 = 0;
  piVar3 = (int *)(**(code **)(*(int *)this + 0x74))();
  if (piVar3 == (int *)0x0) {
    iVar5 = 0;
  }
  else {
    iVar5 = (**(code **)(*piVar3 + 8))(piVar3,&DAT_0000c378);
  }
  while (iVar5 != 0) {
    iVar4 = (**(code **)(**(int **)(iVar5 + 0x4c) + 0xc))();
    if (iVar4 == 0x9494) {
      iVar6 = iVar6 + 1;
    }
    piVar3 = *(int **)(iVar5 + 0x54);
    if (piVar3 == (int *)0x0) {
      iVar5 = 0;
    }
    else {
      iVar5 = (**(code **)(*piVar3 + 8))(piVar3,&DAT_0000c378);
    }
  }
  iVar5 = *(int *)(this + 0x10c);
  *(int *)(this + 0x10c) = iVar5 + 1;
  if (iVar6 <= iVar5 + 1) {
    *(undefined4 *)(this + 0x10c) = 0;
  }
  piVar3 = (int *)(**(code **)(*(int *)this + 0x74))(this);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(**(code **)(*piVar3 + 8))(piVar3,&DAT_0000c378);
  }
  while (piVar3 != (int *)0x0) {
    iVar6 = (**(code **)(*(int *)piVar3[0x13] + 0xc))();
    if (iVar6 == 0x9494) {
      if (piVar7 == (int *)0x0) {
        piVar7 = piVar3;
      }
      if ((iVar8 == iVar2) || (*(char *)(iVar1 + 0x1a4) != '\0')) {
        (**(code **)(*piVar3 + 0x94))(piVar3,param_2,param_3);
      }
      iVar8 = iVar8 + 1;
    }
    piVar3 = (int *)piVar3[0x15];
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(**(code **)(*piVar3 + 8))(piVar3,&DAT_0000c378);
    }
  }
  *(float *)(this + 0x114) = 1.0 / *(float *)(iVar1 + 0x198);
  return;
}


