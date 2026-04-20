/*
 * Program: Battlefield 1942
 * Function: dice::bf::performMobilePhysicsUpdate
 * Entry: 00417f30
 * Naming: semantic
 */


/* dice::bf::performMobilePhysicsUpdate(float, dice::ref2::world::IPlayerObject*, __bool8) */

void __thiscall
dice::bf::performMobilePhysicsUpdate
          (undefined8 param_1,undefined8 param_2_00,int *param_2,char param_4)

{
  bool bVar1;
  bool bVar2;
  char cVar6;
  int *piVar3;
  undefined *puVar4;
  undefined *puVar5;
  
  cVar6 = (**(code **)(*(int *)param_2[0x18] + 0xe0))((int *)param_2[0x18]);
  if (cVar6 != '\0') {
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
          performMobilePhysicsUpdate(param_1,puVar4,puVar5,param_4);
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
    (**(code **)(*ref2::world::physicsNodeManager + 0x14))(param_1);
  }
  return;
}


