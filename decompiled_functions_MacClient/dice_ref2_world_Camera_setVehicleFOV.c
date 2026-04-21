/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Camera::setVehicleFOV
 * Entry: 0016418c
 * Naming: semantic
 */


/* dice::ref2::world::Camera::setVehicleFOV(dice::ref2::rend::IRenderView*) */

void __thiscall dice::ref2::world::Camera::setVehicleFOV(Camera *this,IRenderView *param_1)

{
  int *piVar1;
  int *piVar2;
  double dVar3;
  double dVar4;
  
  piVar2 = *(int **)(this + 0x50);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c378);
  }
  while (piVar2 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c4c5);
    if (piVar1 != (int *)0x0) goto LAB_0016425c;
    piVar2 = (int *)piVar2[0x14];
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c378);
    }
  }
  piVar1 = (int *)0x0;
LAB_0016425c:
  if ((piVar1 != (int *)0x0) &&
     ((((dVar3 = (double)(**(code **)(*(int *)param_1 + 0x18))(param_1), DAT_0099da9c == '\0' ||
        (dVar3 != 0.0)) && (dVar4 = (double)(**(code **)(*piVar1 + 0xa4))(piVar1), dVar4 != 0.0)) &&
      (dVar3 != dVar4)))) {
    dVar3 = (double)(**(code **)(*(int *)param_1 + 0x18))(param_1);
    *(float *)(this + 0x26c) = (float)dVar3;
    (**(code **)(*(int *)param_1 + 0x14))(dVar4,param_1);
    (**(code **)(*(int *)param_1 + 0x74))(param_1,1);
    DAT_0099da9c = '\x01';
  }
  dVar3 = (double)(**(code **)(*(int *)param_1 + 0x18))(param_1);
  if ((DAT_0099da9c != '\0') &&
     (((piVar1 == (int *)0x0 && (dVar3 != (double)*(float *)(this + 0x26c))) ||
      ((piVar1 != (int *)0x0 &&
       ((dVar4 = (double)(**(code **)(*piVar1 + 0xa4))(piVar1), dVar3 != dVar4 &&
        (dVar3 != (double)*(float *)(this + 0x26c))))))))) {
    (**(code **)(*(int *)param_1 + 0x14))(param_1);
    (**(code **)(*(int *)param_1 + 0x74))(param_1,0);
    DAT_0099da9c = '\0';
  }
  return;
}


