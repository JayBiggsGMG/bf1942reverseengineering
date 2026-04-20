/*
 * Program: Battlefield 1942
 * Function: dice::bf::operator<
 * Entry: 003ce880
 * Naming: semantic
 */


/* dice::bf::TEMPNAMEPLACEHOLDERVALUE(dice::bf::ToneDistance const&, dice::bf::ToneDistance const&)
    */

uint dice::bf::operator<(ToneDistance *param_1,ToneDistance *param_2)

{
  uint uVar1;
  
  if (*(float *)(param_1 + 4) != *(float *)(param_2 + 4)) {
    return ((uint)(byte)((*(float *)(param_1 + 4) < *(float *)(param_2 + 4)) << 3) << 0x1c) >> 0x1f;
  }
  uVar1 = *(uint *)param_2;
  if (*(uint *)param_1 != uVar1) {
    return (uVar1 << (int)LZCOUNT(uVar1 ^ *(uint *)param_1)) >> 0x1f;
  }
  return 0;
}


