// Original: close
// Cleaned: close
// Address: 0x083FB380


/* dice::ref2::io::File::close() */

int __thiscall dice::ref2::io::File::close(File *this,int __fd)

{
  int *piVar1;
  int in_EAX;
  
  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    in_EAX = (**(code **)(*piVar1 + 4))(piVar1);
    *(undefined4 *)this = 0;
  }
  return in_EAX;
}

