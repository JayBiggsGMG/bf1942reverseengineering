/*
 * Program: Battlefield 1942
 * Function: dice::bf::ToneBuffer::setVoiceManagement
 * Entry: 003ce47c
 * Naming: semantic
 */


/* dice::bf::ToneBuffer::setVoiceManagement(unsigned int) */

void __thiscall dice::bf::ToneBuffer::setVoiceManagement(ToneBuffer *this,uint param_1)

{
  undefined4 *puVar1;
  
  for (puVar1 = *(undefined4 **)(this + 0x1c);
      puVar1 != (undefined4 *)(*(int *)(this + 0x1c) + *(int *)(this + 0x20) * 4);
      puVar1 = puVar1 + 1) {
    (**(code **)(*(int *)*puVar1 + 0x48))((int *)*puVar1,param_1);
  }
  (**(code **)(**(int **)(this + 4) + 0x48))(*(int **)(this + 4),param_1);
  *(uint *)(this + 0x98) = param_1;
  return;
}


