/*
 * Program: Battlefield 1942
 * Function: dice::mills::pc::Buffer3dData::setSoundConeAngles
 * Entry: 0021cfcc
 * Naming: semantic
 */


/* dice::mills::pc::Buffer3dData::setSoundConeAngles(unsigned long, unsigned long) */

void __thiscall
dice::mills::pc::Buffer3dData::setSoundConeAngles(Buffer3dData *this,ulong param_1,ulong param_2)

{
  undefined1 auStack_10 [4];
  Buffer3dData *local_c [3];
  
  if ((*(ulong *)(this + 0x90) != param_1) || (*(ulong *)(this + 0x94) != param_2)) {
    *(ulong *)(this + 0x90) = param_1;
    local_c[0] = this + 0x5c;
    *(ulong *)(this + 0x94) = param_2;
    std::__list_deleter<int,std::allocator<int>>::insert
              (auStack_10,(longlong)(int)this + 0x58,local_c,&DAT_00913e84);
  }
  return;
}


