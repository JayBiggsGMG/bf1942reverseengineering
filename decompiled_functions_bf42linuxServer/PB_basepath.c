// Original: PB_basepath
// Cleaned: PB::basepath
// Address: 0x080DF340


undefined1 * PB_basepath(void)

{
  if (PB_basepath::buffer == '\0') {
    getcwd(&PB_basepath::buffer,0x200);
  }
  return &PB_basepath::buffer;
}

