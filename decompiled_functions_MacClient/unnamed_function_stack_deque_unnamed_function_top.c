/*
 * Program: Battlefield 1942
 * Function: std::stack<int,std::deque<int,std::allocator<int>>>::top
 * Entry: 008482c4
 * Naming: semantic
 */


/* std::stack<int, std::deque<int, std::allocator<int> > >::top() */

longlong __thiscall
std::stack<int,std::deque<int,std::allocator<int>>>::top
          (stack<int,std::deque<int,std::allocator<int>>> *this)

{
  ulonglong uVar1;
  ulonglong uVar2;
  
  uVar2 = ((ulonglong)*(uint *)(this + 0x24) + (ulonglong)*(uint *)(this + 0x20)) - 1;
  uVar1 = (ulonglong)*(uint *)(this + 0x18) + ((uVar2 << 0x20) >> 0x27);
  return (ulonglong)
         *(uint *)(*(int *)(this + 0x1c) +
                  (int)((uVar1 - (longlong)
                                 (int)((uVar1 & 0xffffffff) / (ulonglong)*(uint *)(this + 0x10)) *
                                 (longlong)(int)*(uint *)(this + 0x10) & 0xffffffff) << 2)) +
         (uVar2 & 0x7f) * 4;
}


