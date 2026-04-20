// Original: clone
// Cleaned: clone
// Address: 0x08431530


/* dice::ref2::io::ZipReadStream::clone() */

int __thiscall
dice::ref2::io::ZipReadStream::clone
          (ZipReadStream *this,__fn *__fn,void *__child_stack,int __flags,void *__arg,...)

{
  ZipReadStream *this_00;
  
  this_00 = operator_new(0x34);
  ZipReadStream(this_00,this);
  return (int)this_00;
}

