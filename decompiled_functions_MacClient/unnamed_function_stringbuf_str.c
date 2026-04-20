/*
 * Program: Battlefield 1942
 * Function: std::stringbuf::str
 * Entry: 007f3600
 * Naming: semantic
 */


/* std::stringbuf::str() const */

void std::stringbuf::str(void)

{
  undefined8 in_r3;
  int in_r4;
  undefined4 local_10;
  undefined4 local_c;
  
  if ((*(byte *)(in_r4 + 0x24) & 0x10) == 0) {
    string::init<char*>(in_r3,*(undefined4 *)(in_r4 + 4),*(undefined4 *)(in_r4 + 0xc),local_c);
  }
  else {
    if (*(uint *)(in_r4 + 0x28) < *(uint *)(in_r4 + 0x14)) {
      *(uint *)(in_r4 + 0x28) = *(uint *)(in_r4 + 0x14);
    }
    string::init<char*>(in_r3,*(undefined4 *)(in_r4 + 0x10),*(undefined4 *)(in_r4 + 0x28),local_10);
  }
  return;
}


