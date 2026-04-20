/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectArmament::getWeaponIdFromActivationId
 * Entry: 00657b74
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectArmament::getWeaponIdFromActivationId(int, int) */

ulonglong __thiscall
dice::bf::ai::AIObjectArmament::getWeaponIdFromActivationId
          (AIObjectArmament *this,int param_1,int param_2)

{
  if (param_1 == 0x13) {
    return 5;
  }
  if (param_1 < 0x13) {
    if (param_1 == 0x10) {
      return 2;
    }
    if (0xf < param_1) {
      if (param_1 < 0x12) {
        return 3;
      }
      return 4;
    }
    if (param_1 == 0xe) {
      return 0;
    }
    if (0xd < param_1) {
      return 1;
    }
  }
  else {
    if (param_1 == 0x37) {
      return ((8U - (longlong)param_2 | (longlong)param_2 - 8U) << 0x20) >> 0x3f;
    }
    if (param_1 < 0x37) {
      if (param_1 == 0x15) {
        return 7;
      }
      if (param_1 < 0x15) {
        return 6;
      }
    }
  }
  return 0xffffffffffffffff;
}


