// Original: read
// Cleaned: read
// Address: 0x083C2F40


/* dice::ref2::io::read(dice::ref2::io::IStream*, dice::ref2::geom::TreeMeshTemplate::Block&) */

ssize_t dice::ref2::io::read(int __fd,void *__buf,size_t __nbytes)

{
  ssize_t sVar1;
  size_t in_ECX;
  
  read(__fd,__buf,in_ECX);
  read(__fd,(void *)((int)__buf + 4),in_ECX);
  sVar1 = read(__fd,(void *)((int)__buf + 8),__nbytes);
  return sVar1;
}

