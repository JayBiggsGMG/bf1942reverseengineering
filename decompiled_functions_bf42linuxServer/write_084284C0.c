// Original: write
// Cleaned: write
// Address: 0x084284C0


/* dice::ref2::io::write(dice::ref2::io::IStream*, dice::ref2::io::FlatArchive::File const&) */

ssize_t dice::ref2::io::write(int __fd,void *__buf,size_t __n)

{
  (**(code **)(*(int *)__fd + 0x10))(__fd,__buf,0x18);
  return 1;
}

