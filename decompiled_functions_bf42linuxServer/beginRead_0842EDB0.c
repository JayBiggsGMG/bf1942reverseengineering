// Original: beginRead
// Cleaned: beginRead
// Address: 0x0842EDB0


/* dice::ref2::io::MemStream::beginRead(void*, unsigned int, unsigned int) */

void __thiscall
dice::ref2::io::MemStream::beginRead(MemStream *this,void *param_1,uint param_2,uint param_3)

{
  undefined4 *puVar1;
  
  memcpy(param_1,(void *)(*(int *)(this + 0xc) + param_2),param_3);
  puVar1 = operator_new(0xc);
  *puVar1 = &PTR_addRef_086f9910;
  puVar1[2] = param_3;
  puVar1[1] = 1;
  return;
}

