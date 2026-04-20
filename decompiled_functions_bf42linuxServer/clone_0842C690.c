// Original: clone
// Cleaned: clone
// Address: 0x0842C690


/* dice::ref2::io::FlatLZOReadStream::clone() */

int __thiscall
dice::ref2::io::FlatLZOReadStream::clone
          (FlatLZOReadStream *this,__fn *__fn,void *__child_stack,int __flags,void *__arg,...)

{
  FlatLZOReadStream *this_00;
  int iVar1;
  
  this_00 = operator_new(0x4c);
  FlatLZOReadStream(this_00,this);
  iVar1 = (**(code **)(*(int *)this_00 + 8))(this_00,IID_IStream);
  return iVar1;
}

