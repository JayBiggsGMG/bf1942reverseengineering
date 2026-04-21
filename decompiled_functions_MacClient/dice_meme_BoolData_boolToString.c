/*
 * Program: Battlefield 1942
 * Function: dice::meme::BoolData::boolToString
 * Entry: 0050c994
 * Naming: semantic
 */


/* dice::meme::BoolData::boolToString(__bool8, int) */

undefined8 dice::meme::BoolData::boolToString(char param_1,int param_2)

{
  if (param_1 == '\0') {
    if (param_2 == 2) {
      return 0x6c;
    }
    if (param_2 < 2) {
      if (param_2 == 0) {
        return 0x66;
      }
      if (-1 < param_2) {
        return 0x61;
      }
    }
    else {
      if (param_2 == 4) {
        return 0x65;
      }
      if (param_2 < 4) {
        return 0x73;
      }
    }
    return 0;
  }
  if (param_2 == 2) {
    return 0x75;
  }
  if (param_2 < 2) {
    if (param_2 == 0) {
      return 0x74;
    }
    if (-1 < param_2) {
      return 0x72;
    }
  }
  else if (param_2 < 4) {
    return 0x65;
  }
  return 0;
}


