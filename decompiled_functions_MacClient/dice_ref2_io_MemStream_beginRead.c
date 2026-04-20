/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::MemStream::beginRead
 * Entry: 0028b7f8
 * Naming: semantic
 */


/* dice::ref2::io::MemStream::beginRead(void*, unsigned int, unsigned int) */

void __thiscall
dice::ref2::io::MemStream::beginRead(MemStream *this,void *param_1,uint param_2,uint param_3)

{
  undefined4 *puVar1;
  
  _memcpy(param_1,(void *)(*(int *)(this + 0xc) + param_2),param_3);
  puVar1 = operator_new(0xc);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &DAT_00966b88;
    *puVar1 = &PTR_addRef_0096a894;
    puVar1[1] = 1;
    puVar1[2] = param_3;
  }
  return;
}


