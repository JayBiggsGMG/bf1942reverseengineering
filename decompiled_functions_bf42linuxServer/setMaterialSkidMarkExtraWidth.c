// Original: setMaterialSkidMarkExtraWidth
// Cleaned: setMaterialSkidMarkExtraWidth
// Address: 0x08215C00


/* dice::ref2::world::WheelTrackDB::setMaterialSkidMarkExtraWidth(unsigned int, float) */

void __regparm1
dice::ref2::world::WheelTrackDB::setMaterialSkidMarkExtraWidth(uint param_1,float param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)((int)param_2 + 4);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x3c))(piVar1);
  }
  return;
}

