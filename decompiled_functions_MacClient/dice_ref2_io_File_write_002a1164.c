/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::File::write
 * Entry: 002a1164
 * Naming: semantic
 */


/* dice::ref2::io::File::write(std::ostringstream&) */

undefined8 dice::ref2::io::File::write(ostringstream *param_1)

{
  undefined8 uVar1;
  string local_20;
  undefined1 auStack_1f [7];
  undefined1 *local_18;
  
  std::ostringstream::str();
  if ((ulonglong)(LZCOUNT((uint)((byte)local_20 >> 7)) << 0x20) >> 0x25 != 0) {
    local_18 = auStack_1f;
  }
  uVar1 = write(param_1,(uint)local_18);
  std::string::~string(&local_20);
  return uVar1;
}


