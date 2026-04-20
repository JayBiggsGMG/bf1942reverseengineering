// Original: clone
// Cleaned: clone
// Address: 0x0842B1B0


/* dice::ref2::io::FlatReadStream::clone() */

int __thiscall
dice::ref2::io::FlatReadStream::clone
          (FlatReadStream *this,__fn *__fn,void *__child_stack,int __flags,void *__arg,...)

{
  FlatReadStream *this_00;
  int iVar1;
  
  this_00 = operator_new(0x18);
  FlatReadStream(this_00,this);
  iVar1 = (**(code **)(*(int *)this_00 + 8))(this_00,IID_IStream);
  return iVar1;
}

