/*
 * Program: Battlefield 1942
 * Function: dice::bf::performHandleUpdate
 * Entry: 00417d20
 * Naming: semantic
 */


/* dice::bf::performHandleUpdate(float, dice::ref2::world::IPlayerObject*, unsigned int, __bool8) */

void __thiscall
dice::bf::performHandleUpdate
          (undefined8 param_1,undefined8 param_2_00,int *param_2,undefined8 param_4,char param_5)

{
  bool bVar1;
  bool bVar2;
  undefined *puVar3;
  int *piVar4;
  int iVar5;
  undefined *puVar6;
  
  if ((param_2[1] & 0x1000U) != 0) {
    (**(code **)(*param_2 + 0x4c))(param_2);
    puVar3 = (undefined *)(**(code **)(*(int *)param_2[0x13] + 0xc))();
    if ((((puVar3 == &DAT_0000c4c2) &&
         (piVar4 = (int *)(**(code **)(*param_2 + 8))(param_2,&DAT_0000c4c5), piVar4 != (int *)0x0))
        && (piVar4 = (int *)(**(code **)(*piVar4 + 0x10))(), piVar4 != (int *)0x0)) &&
       (iVar5 = (**(code **)(*(int *)piVar4[0x13] + 0xc))(), iVar5 == 0x9493)) {
      (**(code **)(*piVar4 + 0x4c))(param_1,piVar4);
    }
  }
  piVar4 = (int *)(**(code **)(*param_2 + 0x74))(param_2);
  if (piVar4 == (int *)0x0) {
    puVar3 = (undefined *)0x0;
  }
  else {
    puVar3 = (undefined *)(**(code **)(*piVar4 + 8))(piVar4,&DAT_0000c378);
  }
  while (puVar3 != (undefined *)0x0) {
    if ((*(uint *)(puVar3 + 4) & 1) == 0) {
      bVar2 = false;
      if (param_5 == '\0') {
        puVar6 = (undefined *)(**(code **)(**(int **)(puVar3 + 0x4c) + 0xc))();
        if ((puVar6 == &DAT_0000c4c2) || (puVar6 == (undefined *)0x9493)) {
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
        if (!bVar1) {
          bVar2 = true;
        }
      }
      else {
        bVar2 = true;
        puVar6 = puVar3;
      }
      if (bVar2) {
        performHandleUpdate(param_1,puVar6,puVar3,param_4,param_5);
      }
    }
    piVar4 = *(int **)(puVar3 + 0x54);
    if (piVar4 == (int *)0x0) {
      puVar3 = (undefined *)0x0;
    }
    else {
      puVar3 = (undefined *)(**(code **)(*piVar4 + 8))(piVar4,&DAT_0000c378);
    }
  }
  return;
}


