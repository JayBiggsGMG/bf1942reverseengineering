/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::write
 * Entry: 002bdba4
 * Naming: semantic
 */


/* dice::ref2::io::write(dice::ref2::io::IStream*, float) */

void dice::ref2::io::write(IStream *param_1,float param_2)

{
  uint uStack0000001c;
  
  uStack0000001c =
       (int)param_2 << 0x18 | ((uint)param_2 >> 8 & 0xff) << 0x10 |
       ((uint)param_2 >> 0x10 & 0xff) << 8 | (uint)param_2 >> 0x18;
  (**(code **)(*(int *)param_1 + 0x10))(param_1,&stack0x0000001c,4);
  return;
}


