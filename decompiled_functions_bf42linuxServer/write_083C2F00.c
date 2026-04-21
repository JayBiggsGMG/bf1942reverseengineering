// Original: write
// Cleaned: write
// Address: 0x083C2F00


/* dice::ref2::io::write(dice::ref2::io::IStream*, dice::ref2::geom::TreeMeshTemplate::Block const&)
    */

ssize_t dice::ref2::io::write(int __fd,void *__buf,size_t __n)

{
  size_t in_EAX;
  ssize_t sVar1;
  
  write(__fd,*(void **)__buf,in_EAX);
  write(__fd,*(void **)((int)__buf + 4),in_EAX);
  sVar1 = write(__fd,(void *)((int)__buf + 8),__n);
  return sVar1;
}

