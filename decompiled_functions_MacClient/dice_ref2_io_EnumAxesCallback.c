/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::EnumAxesCallback
 * Entry: 0028270c
 * Naming: semantic
 */


/* dice::ref2::io::EnumAxesCallback(DIDEVICEOBJECTINSTANCEA const*, void*) */

undefined8 dice::ref2::io::EnumAxesCallback(DIDEVICEOBJECTINSTANCEA *param_1,void *param_2)

{
  int *piVar1;
  int iVar3;
  undefined8 uVar2;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  piVar1 = *(int **)param_2;
  _GetFocus();
  local_28 = *(undefined4 *)(param_1 + 0x18);
  local_30 = 0x18;
  local_2c = 0x10;
  local_24 = 2;
  local_20 = 0xfffffc18;
  local_1c = 1000;
  iVar3 = (**(code **)(*piVar1 + 0x18))(piVar1,4,&local_30);
  if (iVar3 < 0) {
    uVar2 = 0;
  }
  else {
    iVar3 = _memcmp(param_1 + 4,&_GUID_XAxis,0x10);
    if (iVar3 == 0) {
      *(uint *)((int)param_2 + 4) = *(uint *)((int)param_2 + 4) | 1;
    }
    iVar3 = _memcmp(param_1 + 4,&_GUID_YAxis,0x10);
    if (iVar3 == 0) {
      *(uint *)((int)param_2 + 4) = *(uint *)((int)param_2 + 4) | 2;
    }
    iVar3 = _memcmp(param_1 + 4,&_GUID_ZAxis,0x10);
    if (iVar3 == 0) {
      *(uint *)((int)param_2 + 4) = *(uint *)((int)param_2 + 4) | 4;
    }
    iVar3 = _memcmp(param_1 + 4,&_GUID_RxAxis,0x10);
    if (iVar3 == 0) {
      *(uint *)((int)param_2 + 4) = *(uint *)((int)param_2 + 4) | 8;
    }
    iVar3 = _memcmp(param_1 + 4,&_GUID_RyAxis,0x10);
    if (iVar3 == 0) {
      *(uint *)((int)param_2 + 4) = *(uint *)((int)param_2 + 4) | 0x10;
    }
    iVar3 = _memcmp(param_1 + 4,&_GUID_RzAxis,0x10);
    if (iVar3 == 0) {
      *(uint *)((int)param_2 + 4) = *(uint *)((int)param_2 + 4) | 0x20;
    }
    iVar3 = _memcmp(param_1 + 4,&_GUID_Slider,0x10);
    if (iVar3 == 0) {
      *(uint *)((int)param_2 + 4) = *(uint *)((int)param_2 + 4) | 0x40;
      *(int *)((int)param_2 + 8) = *(int *)((int)param_2 + 8) + 1;
    }
    uVar2 = 1;
  }
  return uVar2;
}


