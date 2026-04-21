/*
 * Program: Battlefield 1942
 * Function: std::queue<unsigned_short,std::deque<unsigned_short,std::allocator<unsigned_short>>>::front
 * Entry: 0088bd24
 * Naming: semantic
 */


/* std::queue<unsigned short, std::deque<unsigned short, std::allocator<unsigned short> > >::front()
    */

longlong __thiscall
std::queue<unsigned_short,std::deque<unsigned_short,std::allocator<unsigned_short>>>::front
          (queue<unsigned_short,std::deque<unsigned_short,std::allocator<unsigned_short>>> *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x10) >> 8;
  return (ulonglong)
         *(uint *)(*(int *)(this + 0xc) +
                  ((*(uint *)(this + 8) + uVar1) -
                  (int)(((ulonglong)*(uint *)(this + 8) + (ulonglong)uVar1 & 0xffffffff) /
                       (ulonglong)*(uint *)this) * *(uint *)this) * 4) +
         ((ulonglong)*(uint *)(this + 0x10) & 0xff) * 2;
}


