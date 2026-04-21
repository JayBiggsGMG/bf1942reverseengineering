/*
 * Program: Battlefield 1942
 * Function: IDirect3DDevice8_Mac::DeleteVertexShader
 * Entry: 0001d4a0
 * Naming: semantic
 */


/* IDirect3DDevice8_Mac::DeleteVertexShader(unsigned long) */

undefined8 __thiscall
IDirect3DDevice8_Mac::DeleteVertexShader(IDirect3DDevice8_Mac *this,ulong param_1)

{
  pair *ppVar1;
  ulong uStack0000001c;
  
  uStack0000001c = param_1;
  ppVar1 = std::
           __tree_deleter<std::pair<unsigned_long_const,char>,std::__base_value_compare<unsigned_long,char,std::less<unsigned_long>>,std::allocator<std::pair<unsigned_long_const,char>>>
           ::find_or_insert<unsigned_long,char>
                     ((__tree_deleter<std::pair<unsigned_long_const,char>,std::__base_value_compare<unsigned_long,char,std::less<unsigned_long>>,std::allocator<std::pair<unsigned_long_const,char>>>
                       *)(this + 0x6ad4),&stack0x0000001c);
  ppVar1[4] = (pair)0x0;
  return 0;
}


