/*
 * Program: Battlefield 1942
 * Function: dice::meme::LogicalData::characterTrue
 * Entry: 0050f66c
 * Naming: semantic
 */


/* dice::meme::LogicalData::characterTrue(int) */

undefined8 __thiscall dice::meme::LogicalData::characterTrue(LogicalData *this,int param_1)

{
  if (param_1 == 2) {
    return 0x75;
  }
  if (param_1 < 2) {
    if (param_1 == 0) {
      return 0x74;
    }
    if (-1 < param_1) {
      return 0x72;
    }
  }
  else if (param_1 < 4) {
    return 0x65;
  }
  return 0;
}


