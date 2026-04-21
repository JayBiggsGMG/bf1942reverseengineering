/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::BufferedStream::write
 * Entry: 0028526c
 * Naming: semantic
 */


/* dice::ref2::io::BufferedStream::write(void const*, unsigned int) */

longlong __thiscall
dice::ref2::io::BufferedStream::write(BufferedStream *this,void *param_1,uint param_2)

{
  longlong lVar1;
  
  lVar1 = (longlong)(int)param_2;
  if (param_2 < *(uint *)(this + 0x2c)) {
    if ((ulonglong)*(uint *)(this + 0x2c) < ((ulonglong)*(uint *)(this + 0x30) + lVar1 & 0xffffffff)
       ) {
      flushWrite(this);
    }
    _memcpy((void *)(*(int *)(this + 0x38) + *(int *)(this + 0x30)),param_1,param_2);
    *(uint *)(this + 0x30) = *(int *)(this + 0x30) + param_2;
  }
  else {
    flushWrite(this);
    lVar1 = (**(code **)(**(int **)(this + 0x10) + 0x10))(*(int **)(this + 0x10),param_1,lVar1);
  }
  return lVar1;
}


