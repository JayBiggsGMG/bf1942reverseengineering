/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectTemplateAdm::getMoveObjectToCameraMatrix
 * Entry: 002162c8
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectTemplateAdm::getMoveObjectToCameraMatrix(dice::ref2::world::IObject*) */

void dice::ref2::tool::ObjectTemplateAdm::getMoveObjectToCameraMatrix(IObject *param_1)

{
  IObject *pIVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int *in_r5;
  double dVar7;
  float local_84;
  float local_80;
  float local_7c;
  float local_58;
  float fStack_54;
  float local_50;
  float local_48;
  float fStack_44;
  float local_40;
  
  piVar2 = (int *)(**(code **)(*world::objectManager + 0x70))();
  iVar3 = (**(code **)(*piVar2 + 0x38))();
  pIVar1 = param_1;
  do {
    pIVar1 = pIVar1 + 0x10;
  } while (pIVar1 != param_1 + 0x40);
  local_48 = (float)((ulonglong)*(undefined8 *)(iVar3 + 0x30) >> 0x20);
  fStack_44 = (float)*(undefined8 *)(iVar3 + 0x30);
  local_40 = (float)((ulonglong)*(undefined8 *)(iVar3 + 0x38) >> 0x20);
  local_58 = (float)((ulonglong)*(undefined8 *)(iVar3 + 0x20) >> 0x20);
  fStack_54 = (float)*(undefined8 *)(iVar3 + 0x20);
  local_50 = (float)((ulonglong)*(undefined8 *)(iVar3 + 0x28) >> 0x20);
  iVar3 = (**(code **)(*in_r5 + 0x20))(in_r5,0x492fe0fe,0x492fe0fe);
  iVar6 = 0;
  piVar2 = (int *)0x0;
  if ((iVar3 == 0) &&
     (piVar4 = (int *)(**(code **)(*in_r5 + 8))(in_r5,&DAT_0000c378), piVar4 != (int *)0x0)) {
    iVar3 = (**(code **)(*piVar4 + 0x74))();
    if (iVar3 != 0) {
      piVar5 = (int *)(**(code **)(*piVar4 + 8))(piVar4,0xc4e0);
      if (piVar5 == (int *)0x0) {
        piVar4 = (int *)(**(code **)(*piVar4 + 0x74))(piVar4);
        piVar5 = (int *)(**(code **)(*piVar4 + 8))(piVar4,0xc4e0);
      }
      if (piVar5 != (int *)0x0) {
        iVar3 = (**(code **)(*piVar5 + 0x28))(piVar5);
        if (iVar3 != 0) {
          piVar2 = (int *)(**(code **)(*piVar5 + 0x28))(piVar5);
          iVar6 = (**(code **)(*piVar2 + 0x20))(piVar2,0x492fe0fe,0x492fe0fe);
        }
      }
    }
  }
  if (iVar6 == 0) {
    dVar7 = (double)(**(code **)(*in_r5 + 0x40))(in_r5);
  }
  else {
    dVar7 = (double)(**(code **)(*piVar2 + 0x40))(piVar2);
  }
  local_84 = (float)(dVar7 * 3.0);
  local_7c = local_50 * local_84;
  local_80 = fStack_54 * local_84;
  local_84 = local_58 * local_84;
  *(float *)param_1 = 1.0;
  *(float *)(param_1 + 4) = 0.0;
  *(float *)(param_1 + 8) = 0.0;
  *(float *)(param_1 + 0xc) = 0.0;
  *(float *)(param_1 + 0x10) = 0.0;
  *(float *)(param_1 + 0x14) = 1.0;
  *(float *)(param_1 + 0x18) = 0.0;
  *(float *)(param_1 + 0x1c) = 0.0;
  *(float *)(param_1 + 0x20) = 0.0;
  *(float *)(param_1 + 0x24) = 0.0;
  *(float *)(param_1 + 0x28) = 1.0;
  *(float *)(param_1 + 0x2c) = 0.0;
  *(float *)(param_1 + 0x30) = 0.0;
  *(float *)(param_1 + 0x34) = 0.0;
  *(float *)(param_1 + 0x38) = 0.0;
  *(float *)(param_1 + 0x3c) = 1.0;
  *(float *)(param_1 + 0x30) = local_48 + local_84;
  *(float *)(param_1 + 0x34) = fStack_44 + local_80;
  *(float *)(param_1 + 0x38) = local_40 + local_7c;
  return;
}


