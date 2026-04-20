// Original: clone
// Cleaned: clone
// Address: 0x0845E1C0


/* non-virtual thunk to dice::ref2::io::UnixFileStream::clone() */

int __thiscall
dice::ref2::io::UnixFileStream::clone
          (UnixFileStream *this,__fn *__fn,void *__child_stack,int __flags,void *__arg,...)

{
  int iVar1;
  
  iVar1 = clone(this + -4,__fn,__child_stack,__flags,__arg);
  return iVar1;
}

