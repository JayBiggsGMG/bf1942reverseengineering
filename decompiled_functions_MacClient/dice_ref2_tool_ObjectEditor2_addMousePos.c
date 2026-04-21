/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectEditor2::addMousePos
 * Entry: 001d9ee8
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectEditor2::addMousePos(float, float,
   dice::ref2::tool::ObjectEditor2::Modifier, dice::ref2::rend::IRenderView*) */

void dice::ref2::tool::ObjectEditor2::addMousePos
               (double param_1,double param_2,int param_3,undefined8 param_4,undefined8 param_5,
               undefined4 param_6,undefined8 param_7)

{
  int iVar1;
  uint *puVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  double dVar7;
  
  *(undefined4 *)(param_3 + 0x48) = *(undefined4 *)(param_3 + 0x40);
  *(undefined4 *)(param_3 + 0x4c) = *(undefined4 *)(param_3 + 0x44);
  dVar7 = 1.0;
  if (param_1 < 1.0) {
    dVar7 = param_1;
  }
  if (dVar7 < -1.0) {
    dVar7 = -1.0;
  }
  *(float *)(param_3 + 0x40) = (float)dVar7;
  dVar7 = 1.0;
  if (param_2 < 1.0) {
    dVar7 = param_2;
  }
  if (dVar7 < -1.0) {
    dVar7 = -1.0;
  }
  *(float *)(param_3 + 0x44) = (float)dVar7;
  (**(code **)(**(int **)(param_3 + 0x38) + 0x10))
            (*(int **)(param_3 + 0x38),(float)param_1,(float)param_2,param_6,param_3 + 0x14,param_7)
  ;
  iVar1 = (**(code **)(*rend::renderer + 0x30))();
  uVar6 = *(uint *)(iVar1 + 4);
  puVar2 = (uint *)(**(code **)(*rend::renderer + 0x30))();
  uVar3 = FUN_007a4420((double)((*(float *)(param_3 + 0x40) + 1.0) *
                               (float)((double)CONCAT44(0x43300000,*puVar2 >> 1) -
                                      4503599627370496.0)));
  *(undefined4 *)(param_3 + 0xb4) = uVar3;
  uVar3 = FUN_007a4420((double)((*(float *)(param_3 + 0x44) - 1.0) * -1.0 *
                               (float)((double)CONCAT44(0x43300000,uVar6 >> 1) - 4503599627370496.0)
                               ));
  *(undefined4 *)(param_3 + 0xb8) = uVar3;
  pcVar4 = (char *)(**(code **)(**(int **)(param_3 + 0x38) + 0x24))();
  iVar1 = _strcmp(pcVar4,"Select");
  if (iVar1 == 0) {
    iVar1 = 0;
    for (uVar6 = 0; uVar6 < *(uint *)(param_3 + 0xa8); uVar6 = uVar6 + 1) {
      iVar5 = *(int *)(param_3 + 0xa4) + iVar1;
      if ((((*(float *)(iVar1 + *(int *)(param_3 + 0xa4)) <=
             (float)((double)CONCAT44(0x43300000,*(undefined4 *)(param_3 + 0xb4)) -
                    4503599627370496.0)) &&
           ((float)((double)CONCAT44(0x43300000,*(undefined4 *)(param_3 + 0xb4)) -
                   4503599627370496.0) <= *(float *)(iVar5 + 8))) &&
          (*(float *)(iVar5 + 4) <=
           (float)((double)CONCAT44(0x43300000,*(undefined4 *)(param_3 + 0xb8)) - 4503599627370496.0
                  ))) &&
         ((float)((double)CONCAT44(0x43300000,*(undefined4 *)(param_3 + 0xb8)) - 4503599627370496.0)
          <= *(float *)(iVar5 + 0xc))) {
        *(undefined4 *)(param_3 + 0xb0) = *(undefined4 *)(iVar5 + 0x10);
      }
      iVar1 = iVar1 + 0x14;
    }
  }
  return;
}


