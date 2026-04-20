/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectAssembler::addMousePos
 * Entry: 001e6a94
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectAssembler::addMousePos(float, float,
   dice::ref2::tool::ObjectEditor2::Modifier, dice::ref2::rend::IRenderView*) */

void dice::ref2::tool::ObjectAssembler::addMousePos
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
  
  *(undefined4 *)(param_3 + 0x50) = *(undefined4 *)(param_3 + 0x48);
  *(undefined4 *)(param_3 + 0x54) = *(undefined4 *)(param_3 + 0x4c);
  dVar7 = 1.0;
  if (param_1 < 1.0) {
    dVar7 = param_1;
  }
  if (dVar7 < -1.0) {
    dVar7 = -1.0;
  }
  *(float *)(param_3 + 0x48) = (float)dVar7;
  dVar7 = 1.0;
  if (param_2 < 1.0) {
    dVar7 = param_2;
  }
  if (dVar7 < -1.0) {
    dVar7 = -1.0;
  }
  *(float *)(param_3 + 0x4c) = (float)dVar7;
  iVar1 = (**(code **)(*rend::renderer + 0x30))();
  uVar6 = *(uint *)(iVar1 + 4);
  puVar2 = (uint *)(**(code **)(*rend::renderer + 0x30))();
  uVar3 = FUN_007a4420((double)((*(float *)(param_3 + 0x48) + 1.0) *
                               (float)((double)CONCAT44(0x43300000,*puVar2 >> 1) -
                                      4503599627370496.0)));
  *(undefined4 *)(param_3 + 0x58) = uVar3;
  uVar3 = FUN_007a4420((double)((*(float *)(param_3 + 0x4c) - 1.0) * -1.0 *
                               (float)((double)CONCAT44(0x43300000,uVar6 >> 1) - 4503599627370496.0)
                               ));
  *(undefined4 *)(param_3 + 0x5c) = uVar3;
  pcVar4 = (char *)(**(code **)(**(int **)(param_3 + 0x44) + 0x24))();
  if ((pcVar4 == "Select") ||
     (pcVar4 = (char *)(**(code **)(**(int **)(param_3 + 0x44) + 0x24))(), pcVar4 == "Test")) {
    iVar1 = 0;
    for (uVar6 = 0; uVar6 < *(uint *)(param_3 + 0x30); uVar6 = uVar6 + 1) {
      iVar5 = *(int *)(param_3 + 0x2c) + iVar1;
      if ((((*(float *)(iVar1 + *(int *)(param_3 + 0x2c)) <=
             (float)((double)CONCAT44(0x43300000,*(undefined4 *)(param_3 + 0x58)) -
                    4503599627370496.0)) &&
           ((float)((double)CONCAT44(0x43300000,*(undefined4 *)(param_3 + 0x58)) -
                   4503599627370496.0) <= *(float *)(iVar5 + 8))) &&
          (*(float *)(iVar5 + 4) <=
           (float)((double)CONCAT44(0x43300000,*(undefined4 *)(param_3 + 0x5c)) - 4503599627370496.0
                  ))) &&
         ((float)((double)CONCAT44(0x43300000,*(undefined4 *)(param_3 + 0x5c)) - 4503599627370496.0)
          <= *(float *)(iVar5 + 0xc))) {
        *(undefined4 *)(param_3 + 0x60) = *(undefined4 *)(iVar5 + 0x10);
      }
      iVar1 = iVar1 + 0x14;
    }
  }
  (**(code **)(**(int **)(param_3 + 0x44) + 0x10))
            (*(int **)(param_3 + 0x44),(float)param_1,(float)param_2,param_6,param_3 + 0x14,param_7)
  ;
  return;
}


