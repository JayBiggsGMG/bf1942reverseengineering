// Original: ~vector
// Cleaned: func_086508F0
// Address: 0x086508F0


/* std::vector<dice::bf::ai::AIStrategicObject*, std::allocator<dice::bf::ai::AIStrategicObject*>
   >::~vector() */

void __thiscall
std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>::
~vector(vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>
        *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 8) - (int)*(void **)this >> 2;
  if (iVar1 != 0) {
    __default_alloc_template<true,0>::deallocate(*(void **)this,iVar1 << 2);
  }
  return;
}

