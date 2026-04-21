/*
 * Program: Battlefield 1942
 * Function: dice::meme::LogicalData::characterFalse
 * Entry: 0050f5fc
 * Naming: semantic
 */


/* dice::meme::LogicalData::characterFalse(int) */

undefined8 __thiscall dice::meme::LogicalData::characterFalse(LogicalData *this,int param_1)

{
  if (param_1 == 2) {
    return 0x6c;
  }
  if (param_1 < 2) {
    if (param_1 == 0) {
      return 0x66;
    }
    if (-1 < param_1) {
      return 0x61;
    }
  }
  else {
    if (param_1 == 4) {
      return 0x65;
    }
    if (param_1 < 4) {
      return 0x73;
    }
  }
  return 0;
}


