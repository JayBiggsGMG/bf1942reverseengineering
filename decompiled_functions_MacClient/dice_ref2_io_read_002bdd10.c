/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::read
 * Entry: 002bdd10
 * Naming: semantic
 */


/* dice::ref2::io::read(dice::ref2::io::IStream*, float&) */

void dice::ref2::io::read(IStream *param_1,float *param_2)

{
  (**(code **)(*(int *)param_1 + 0xc))(param_1,param_2,4);
  *param_2 = (float)((uint)*(byte *)((int)param_2 + 3) << 0x18 |
                     (uint)*(byte *)((int)param_2 + 2) << 0x10 |
                     (uint)*(byte *)((int)param_2 + 1) << 8 | (uint)*(byte *)param_2);
  return;
}


