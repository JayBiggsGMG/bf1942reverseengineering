/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::MemStream::beginWrite
 * Entry: 0028b888
 * Naming: semantic
 */


/* dice::ref2::io::MemStream::beginWrite(void const*, unsigned int, unsigned int) */

void __thiscall
dice::ref2::io::MemStream::beginWrite(MemStream *this,void *param_1,uint param_2,uint param_3)

{
  undefined4 *puVar1;
  
  _memcpy((void *)(*(int *)(this + 0xc) + param_2),param_1,param_3);
  puVar1 = operator_new(0xc);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &DAT_00966b88;
    *puVar1 = &PTR_addRef_0096a894;
    puVar1[1] = 1;
    puVar1[2] = param_3;
  }
  return;
}


