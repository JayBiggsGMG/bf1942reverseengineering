// Original: skip
// Cleaned: skip
// Address: 0x084314D0


/* dice::ref2::io::ZipReadStream::skip(unsigned int) */

bool __thiscall dice::ref2::io::ZipReadStream::skip(ZipReadStream *this,uint param_1)

{
  void *pvVar1;
  uint uVar2;
  
  pvVar1 = operator_new__(param_1);
  uVar2 = (**(code **)(*(int *)this + 0xc))(this,pvVar1,param_1);
  if (uVar2 == param_1) {
    operator_delete(pvVar1);
  }
  else {
    operator_delete(pvVar1);
  }
  return uVar2 == param_1;
}

