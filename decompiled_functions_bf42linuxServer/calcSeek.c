// Original: calcSeek
// Cleaned: calcSeek
// Address: 0x0841E7E0


/* dice::ref2::io::calcSeek(dice::ref2::io::SeekOrigin, int, unsigned int, unsigned int&) */

undefined4 dice::ref2::io::calcSeek(int param_1,uint param_2,uint param_3,uint *param_4)

{
  if (param_1 == 0) {
    if ((int)param_2 < 0) {
      return 0;
    }
    if (param_3 < param_2) {
      return 0;
    }
    *param_4 = param_2;
  }
  else if (param_1 == 2) {
    if (0 < (int)param_2) {
      return 0;
    }
    if (param_3 <= -param_2 && -param_3 != param_2) {
      return 0;
    }
    *param_4 = param_3 - param_2;
  }
  else {
    if (param_1 != 1) {
      return 0;
    }
    param_2 = *param_4 + param_2;
    if (((int)param_2 < 0) || (param_3 < param_2)) {
      return 0;
    }
    *param_4 = param_2;
  }
  return 1;
}

