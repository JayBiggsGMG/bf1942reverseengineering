/*
 * Program: Battlefield 1942
 * Function: dice::bf::ToneBuffer::getToneInfo
 * Entry: 003cd8d8
 * Naming: semantic
 */


/* dice::bf::ToneBuffer::getToneInfo(unsigned int) */

undefined4 __thiscall dice::bf::ToneBuffer::getToneInfo(ToneBuffer *this,uint param_1)

{
  if (*(uint *)(this + 0x20) <= param_1) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(this + 0x1c) + param_1 * 4);
}


