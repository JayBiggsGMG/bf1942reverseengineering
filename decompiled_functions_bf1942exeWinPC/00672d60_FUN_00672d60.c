// Function: FUN_00672d60
// Address: 00672d60


byte FUN_00672d60(byte param_1)

{
  if ((param_1 & 2) != 0) {
    return 0;
  }
  return ~(param_1 >> 3) & 1;
}


