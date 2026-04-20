// Original: clone
// Cleaned: clone
// Address: 0x0845C030


/* dice::ref2::io::UnixFileStream::clone() */

int __thiscall
dice::ref2::io::UnixFileStream::clone
          (UnixFileStream *this,__fn *__fn,void *__child_stack,int __flags,void *__arg,...)

{
  UnixFileStream *this_00;
  int iVar1;
  
  this_00 = operator_new(0x20);
  UnixFileStream(this_00,this);
  iVar1 = (**(code **)(*(int *)this_00 + 8))(this_00,IID_IStream);
  return iVar1;
}

