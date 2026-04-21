// Original: handleUpdate
// Cleaned: handleUpdate
// Address: 0x081B5010


/* dice::ref2::world::EntryPoint::handleUpdate(float, unsigned int) */

void dice::ref2::world::EntryPoint::handleUpdate(float param_1,uint param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  
  if (*(int *)((int)param_1 + 0x10c) == 0) {
    piVar2 = (int *)0x0;
    if (param_1 != 0.0) {
      piVar2 = (int *)(**(code **)(*(int *)param_1 + 8))(param_1,IID_ICompositeObject,0,0);
      in_ECX = extraout_ECX;
    }
    while (piVar2 != (int *)0x0) {
      iVar3 = (**(code **)(*piVar2 + 8))(piVar2,IID_IPlayerControlObject,in_ECX,in_ECX);
      in_ECX = extraout_ECX_00;
      if (iVar3 != 0) goto LAB_081b5079;
      piVar1 = (int *)piVar2[0x14];
      piVar2 = (int *)0x0;
      if (piVar1 != (int *)0x0) {
        piVar2 = (int *)(**(code **)(*piVar1 + 8))(piVar1,IID_ICompositeObject,0,0);
        in_ECX = extraout_ECX_01;
      }
    }
    iVar3 = 0;
LAB_081b5079:
    *(int *)((int)param_1 + 0x10c) = iVar3;
    (**(code **)(*(int *)param_1 + 0x2c))(param_1,0,0x1000,in_ECX);
  }
  return;
}

