// Original: clone
// Cleaned: clone
// Address: 0x0842C9F0


/* non-virtual thunk to dice::ref2::io::FlatWriteStream::clone() */

int __thiscall
dice::ref2::io::FlatWriteStream::clone
          (FlatWriteStream *this,__fn *__fn,void *__child_stack,int __flags,void *__arg,...)

{
  int iVar1;
  
  iVar1 = clone((__fn *)(this + -4),__fn,(int)__child_stack,(void *)__flags);
  return iVar1;
}

