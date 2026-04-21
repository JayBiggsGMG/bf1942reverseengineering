// Original: sleep
// Cleaned: sleep
// Address: 0x0841F220


/* dice::ref2::io::System::sleep(int) */

uint dice::ref2::io::System::sleep(uint __seconds)

{
  uint uVar1;
  
  uVar1 = usleep(__seconds * 1000);
  return uVar1;
}

