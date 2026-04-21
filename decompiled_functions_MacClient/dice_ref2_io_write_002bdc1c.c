/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::write
 * Entry: 002bdc1c
 * Naming: semantic
 */


/* dice::ref2::io::write(dice::ref2::io::IStream*, unsigned short) */

void dice::ref2::io::write(IStream *param_1,ushort param_2)

{
  undefined1 uStack0000001e;
  undefined1 uStack0000001f;
  
  uStack0000001f = (undefined1)param_2;
  uStack0000001e = (undefined1)(param_2 >> 8);
  _uStack0000001e = CONCAT11(uStack0000001f,uStack0000001e);
  (**(code **)(*(int *)param_1 + 0x10))(param_1,&stack0x0000001e,2);
  return;
}


