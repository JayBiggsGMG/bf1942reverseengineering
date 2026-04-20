/*
 * Program: Battlefield 1942
 * Function: dice::bf::performMobileCollisionUpdate
 * Entry: 004180c4
 * Naming: semantic
 */


/* dice::bf::performMobileCollisionUpdate(float, dice::ref2::world::IPlayerObject*, __bool8) */

void __thiscall
dice::bf::performMobileCollisionUpdate
          (undefined8 param_1,undefined8 param_2_00,int *param_2,char param_4)

{
  bool bVar1;
  bool bVar2;
  int *piVar3;
  undefined *puVar4;
  undefined *puVar5;
  
  if ((param_2[0x19] != 0) && ((param_2[1] & 0x200U) != 0)) {
    (**(code **)(*ref2::world::responsePhysicsManager + 0x14))
              (ref2::world::responsePhysicsManager,param_2,param_2);
  }
  piVar3 = (int *)(**(code **)(*param_2 + 0x74))(param_2);
  if (piVar3 == (int *)0x0) {
    puVar5 = (undefined *)0x0;
  }
  else {
    puVar5 = (undefined *)(**(code **)(*piVar3 + 8))(piVar3,&DAT_0000c378);
  }
  while (puVar5 != (undefined *)0x0) {
    if ((*(uint *)(puVar5 + 4) & 1) == 0) {
      bVar2 = false;
      if (param_4 == '\0') {
        puVar4 = (undefined *)(**(code **)(**(int **)(puVar5 + 0x4c) + 0xc))();
        if ((puVar4 == &DAT_0000c4c2) || (puVar4 == (undefined *)0x9493)) {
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
        puVar4 = puVar5;
      }
      if (bVar2) {
        performMobileCollisionUpdate(param_1,puVar4,puVar5,param_4);
      }
    }
    piVar3 = *(int **)(puVar5 + 0x54);
    if (piVar3 == (int *)0x0) {
      puVar5 = (undefined *)0x0;
    }
    else {
      puVar5 = (undefined *)(**(code **)(*piVar3 + 8))(piVar3,&DAT_0000c378);
    }
  }
  return;
}


