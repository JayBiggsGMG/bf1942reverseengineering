/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::EffectBundle::handleUpdate
 * Entry: 000883f4
 * Naming: semantic
 */


/* dice::ref2::world::EffectBundle::handleUpdate(float, unsigned int) */

void dice::ref2::world::EffectBundle::handleUpdate(float param_1,uint param_2)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  ulonglong in_r5;
  double dVar5;
  
  if ((in_r5 & 4) == 0) {
    iVar2 = *(int *)(param_2 + 0x4c);
    if ((0.0 < *(float *)(param_2 + 0x110)) &&
       (fVar1 = *(float *)(param_2 + 0x110) - param_1, *(float *)(param_2 + 0x110) = fVar1,
       fVar1 < 0.0)) {
      (**(code **)(*(int *)param_2 + 0x10))();
    }
    if (0.0 <= *(float *)(iVar2 + 400)) {
      dVar5 = (double)(**(code **)(*geom::terrainBase + 0x5c))(0,0);
      iVar3 = (**(code **)(*(int *)param_2 + 0x30))(param_2);
      fVar1 = (float)(dVar5 - (double)*(float *)(iVar3 + 4));
      if (((fVar1 < 0.0) || (fVar1 < *(float *)(iVar2 + 400))) ||
         (*(float *)(iVar2 + 0x194) < fVar1)) {
        if (*(char *)(param_2 + 0x10b) != '\0') {
          *(undefined1 *)(param_2 + 0x10b) = 0;
          piVar4 = (int *)(**(code **)(*(int *)param_2 + 0x74))(param_2);
          if (piVar4 == (int *)0x0) {
            piVar4 = (int *)0x0;
          }
          else {
            piVar4 = (int *)(**(code **)(*piVar4 + 8))(piVar4,&DAT_0000c378);
          }
          while (piVar4 != (int *)0x0) {
            (**(code **)(*piVar4 + 0x94))(piVar4,1,0);
            piVar4 = (int *)piVar4[0x15];
            if (piVar4 == (int *)0x0) {
              piVar4 = (int *)0x0;
            }
            else {
              piVar4 = (int *)(**(code **)(*piVar4 + 8))(piVar4,&DAT_0000c378);
            }
          }
        }
      }
      else if (*(char *)(param_2 + 0x10b) == '\0') {
        *(undefined1 *)(param_2 + 0x10b) = 1;
        piVar4 = (int *)(**(code **)(*(int *)param_2 + 0x74))(param_2);
        if (piVar4 == (int *)0x0) {
          piVar4 = (int *)0x0;
        }
        else {
          piVar4 = (int *)(**(code **)(*piVar4 + 8))(piVar4,&DAT_0000c378);
        }
        while (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 0x94))(piVar4,0,0);
          piVar4 = (int *)piVar4[0x15];
          if (piVar4 == (int *)0x0) {
            piVar4 = (int *)0x0;
          }
          else {
            piVar4 = (int *)(**(code **)(*piVar4 + 8))(piVar4,&DAT_0000c378);
          }
        }
        if (*(int **)(param_2 + 0x100) != (int *)0x0) {
          (**(code **)(**(int **)(param_2 + 0x100) + 0x14))();
          (**(code **)(**(int **)(param_2 + 0x100) + 0x1c))
                    ((double)*(float *)(param_2 + 0x118),*(int **)(param_2 + 0x100),0);
          (**(code **)(**(int **)(param_2 + 0x100) + 0x1c))
                    ((double)*(float *)(param_2 + 0x114),*(int **)(param_2 + 0x100),1);
        }
      }
    }
  }
  return;
}


