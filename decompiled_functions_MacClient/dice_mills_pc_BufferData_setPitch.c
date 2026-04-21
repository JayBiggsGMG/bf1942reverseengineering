/*
 * Program: Battlefield 1942
 * Function: dice::mills::pc::BufferData::setPitch
 * Entry: 0021e874
 * Naming: semantic
 */


/* dice::mills::pc::BufferData::setPitch(float) */

void __thiscall dice::mills::pc::BufferData::setPitch(BufferData *this,float param_1)

{
  undefined1 auStack_10 [4];
  BufferData *local_c [3];
  
  if (*(float *)(this + 0x28) != param_1) {
    *(float *)(this + 0x28) = param_1;
    local_c[0] = this + 0x5c;
    std::__list_deleter<int,std::allocator<int>>::insert
              (auStack_10,(longlong)(int)this + 0x58,local_c,&DAT_00913f30);
  }
  return;
}


