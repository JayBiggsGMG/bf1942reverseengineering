/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::DX8SysmemVertexBlock::nativeLock
 * Entry: 00253d10
 * Naming: semantic
 */


/* dice::ref2::rend::DX8SysmemVertexBlock::nativeLock(void**, unsigned int, unsigned int) */

undefined8
dice::ref2::rend::DX8SysmemVertexBlock::nativeLock(void **param_1,uint param_2,uint param_3)

{
  if ((param_1[0x11] == (void *)0x0) && (((uint)param_1[0xc] & 0x20) != 0)) {
    (**(code **)(*(int *)param_1[0xe] + 0x18))();
  }
  if (((uint)param_1[0xc] & 0x20) != 0) {
    *(uint *)param_2 = (int)param_1[0x11] + (int)param_1[1] * (int)param_1[8] + param_3;
  }
  return 1;
}


