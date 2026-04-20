// Original: readFullVector
// Cleaned: readFullVector
// Address: 0x083E1CC0


/* dice::ref2::io::BitStream::readFullVector() */

undefined4 * dice::ref2::io::BitStream::readFullVector(void)

{
  undefined4 *in_stack_00000004;
  BitStream *in_stack_00000008;
  
  *in_stack_00000004 = 0;
  in_stack_00000004[1] = 0;
  in_stack_00000004[2] = 0;
  readBits(in_stack_00000008,in_stack_00000004,0x20);
  readBits(in_stack_00000008,in_stack_00000004 + 1,0x20);
  readBits(in_stack_00000008,in_stack_00000004 + 2,0x20);
  return in_stack_00000004;
}

