// Original: read
// Cleaned: read
// Address: 0x084284E0


/* dice::ref2::io::read(dice::ref2::io::IStream*, dice::ref2::io::FlatArchive::File&) */

ssize_t dice::ref2::io::read(int __fd,void *__buf,size_t __nbytes)

{
  (**(code **)(*(int *)__fd + 0xc))(__fd,__buf,0x18);
  return 1;
}

