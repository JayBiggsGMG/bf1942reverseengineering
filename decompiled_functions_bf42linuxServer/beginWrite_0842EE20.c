// Original: beginWrite
// Cleaned: beginWrite
// Address: 0x0842EE20


/* dice::ref2::io::MemStream::beginWrite(void const*, unsigned int, unsigned int) */

void __thiscall
dice::ref2::io::MemStream::beginWrite(MemStream *this,void *param_1,uint param_2,uint param_3)

{
  undefined4 *puVar1;
  
  memcpy((void *)(*(int *)(this + 0xc) + param_2),param_1,param_3);
  puVar1 = operator_new(0xc);
  *puVar1 = &PTR_addRef_086f9910;
  puVar1[2] = param_3;
  puVar1[1] = 1;
  return;
}

