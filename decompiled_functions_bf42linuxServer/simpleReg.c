// Original: simpleReg
// Cleaned: simpleReg
// Address: 0x0861AC90


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::simpleReg(float, float, float, float&) */

void dice::bf::ai::simpleReg(float param_1,float param_2,float param_3,float *param_4)

{
  float local_8;
  
  local_8 = param_1 - param_2;
  if (_DAT_086648ec <= local_8) {
    if (1.0 < local_8) {
      local_8 = 1.0;
    }
  }
  else {
    local_8 = _DAT_086648ec;
  }
  *param_4 = local_8;
  return;
}

