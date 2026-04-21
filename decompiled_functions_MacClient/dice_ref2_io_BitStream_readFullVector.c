/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::BitStream::readFullVector
 * Entry: 0028fd0c
 * Naming: semantic
 */


/* dice::ref2::io::BitStream::readFullVector() */

void dice::ref2::io::BitStream::readFullVector(void)

{
  float *in_r3;
  undefined8 in_r4;
  
  *in_r3 = 0.0;
  in_r3[1] = 0.0;
  in_r3[2] = 0.0;
  readBits(in_r4,in_r3,0x20,1);
  readBits(in_r4,in_r3 + 1,0x20,1);
  readBits(in_r4,in_r3 + 2,0x20,1);
  *in_r3 = (float)((uint)*(byte *)((int)in_r3 + 3) << 0x18 | (uint)*(byte *)((int)in_r3 + 2) << 0x10
                   | (uint)*(byte *)((int)in_r3 + 1) << 8 | (uint)*(byte *)in_r3);
  in_r3[1] = (float)((uint)*(byte *)((int)in_r3 + 7) << 0x18 |
                     (uint)*(byte *)((int)in_r3 + 6) << 0x10 | (uint)*(byte *)((int)in_r3 + 5) << 8
                    | (uint)*(byte *)(in_r3 + 1));
  in_r3[2] = (float)((uint)*(byte *)((int)in_r3 + 0xb) << 0x18 |
                     (uint)*(byte *)((int)in_r3 + 10) << 0x10 | (uint)*(byte *)((int)in_r3 + 9) << 8
                    | (uint)*(byte *)(in_r3 + 2));
  return;
}


