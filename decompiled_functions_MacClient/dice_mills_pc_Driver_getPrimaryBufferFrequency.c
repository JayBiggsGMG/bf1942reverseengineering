/*
 * Program: Battlefield 1942
 * Function: dice::mills::pc::Driver::getPrimaryBufferFrequency
 * Entry: 0021f510
 * Naming: semantic
 */


/* dice::mills::pc::Driver::getPrimaryBufferFrequency() */

undefined4 __thiscall dice::mills::pc::Driver::getPrimaryBufferFrequency(Driver *this)

{
  undefined1 auStack_30 [4];
  undefined4 local_2c;
  
  _memset(auStack_30,0,0x12);
  (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),auStack_30,0x12,0);
  return local_2c;
}


