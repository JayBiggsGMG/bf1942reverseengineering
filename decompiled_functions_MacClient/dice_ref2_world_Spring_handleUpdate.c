/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Spring::handleUpdate
 * Entry: 0004f3b8
 * Naming: semantic
 */


/* dice::ref2::world::Spring::handleUpdate(float, unsigned int) */

void dice::ref2::world::Spring::handleUpdate(float param_1,uint param_2)

{
  int *piVar1;
  bool bVar2;
  bool bVar3;
  ulonglong uVar4;
  int iVar5;
  int *piVar6;
  
  iVar5 = (**(code **)(*(int *)param_2 + 0x74))((double)param_1);
  if (iVar5 != 0) {
    if (*(char *)(param_2 + 0x10b) == '\0') {
      if (*(int *)(param_2 + 0x118) != -1) {
        piVar6 = (int *)(**(code **)(*(int *)param_2 + 0x74))(param_2);
        if (piVar6 == (int *)0x0) {
          piVar6 = (int *)0x0;
        }
        else {
          piVar6 = (int *)(**(code **)(*piVar6 + 8))(piVar6,&DAT_0000c378);
        }
        while (piVar6 != (int *)0x0) {
          if (((int *)piVar6[0x13] != (int *)0x0) &&
             (iVar5 = (**(code **)(*(int *)piVar6[0x13] + 0xc))(), iVar5 == 0x9474)) {
            (**(code **)(*piVar6 + 0x94))(piVar6,1,0);
          }
          piVar6 = (int *)piVar6[0x15];
          if (piVar6 == (int *)0x0) {
            piVar6 = (int *)0x0;
          }
          else {
            piVar6 = (int *)(**(code **)(*piVar6 + 8))(piVar6,&DAT_0000c378);
          }
        }
        *(undefined4 *)(param_2 + 0x118) = 0xffffffff;
      }
    }
    else {
      if ((*(int *)(param_2 + 0x114) != -1) &&
         (*(int *)(param_2 + 0x118) != *(int *)(param_2 + 0x114))) {
        piVar6 = (int *)(**(code **)(*(int *)param_2 + 0x74))(param_2);
        if (piVar6 == (int *)0x0) {
          piVar6 = (int *)0x0;
        }
        else {
          piVar6 = (int *)(**(code **)(*piVar6 + 8))(piVar6,&DAT_0000c378);
        }
        while (piVar6 != (int *)0x0) {
          piVar1 = (int *)piVar6[0x13];
          if ((piVar1 != (int *)0x0) &&
             (iVar5 = (**(code **)(*piVar1 + 0xc))(piVar1), iVar5 == 0x9474)) {
            bVar2 = false;
            bVar3 = false;
            iVar5 = 0;
            for (uVar4 = (ulonglong)(uint)piVar1[0x6d]; uVar4 != 0; uVar4 = uVar4 - 1) {
              if (*(int *)(param_2 + 0x114) == *(int *)(piVar1[0x6c] + iVar5)) {
                bVar2 = true;
              }
              else if (*(int *)(param_2 + 0x118) == *(int *)(piVar1[0x6c] + iVar5)) {
                bVar3 = true;
              }
              iVar5 = iVar5 + 4;
            }
            if ((!bVar2) || (bVar3)) {
              if ((!bVar2) && (bVar3)) {
                (**(code **)(*piVar6 + 0x94))(piVar6,1,0);
              }
            }
            else {
              (**(code **)(*piVar6 + 0x94))(piVar6,0,0);
            }
          }
          piVar6 = (int *)piVar6[0x15];
          if (piVar6 == (int *)0x0) {
            piVar6 = (int *)0x0;
          }
          else {
            piVar6 = (int *)(**(code **)(*piVar6 + 8))(piVar6,&DAT_0000c378);
          }
        }
        *(undefined4 *)(param_2 + 0x118) = *(undefined4 *)(param_2 + 0x114);
      }
      *(undefined1 *)(param_2 + 0x10b) = 0;
    }
  }
  return;
}


