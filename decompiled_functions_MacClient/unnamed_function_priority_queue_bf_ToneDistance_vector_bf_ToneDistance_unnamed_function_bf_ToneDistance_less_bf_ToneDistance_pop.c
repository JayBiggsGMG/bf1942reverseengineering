/*
 * Program: Battlefield 1942
 * Function: std::priority_queue<dice::bf::ToneDistance,std::vector<dice::bf::ToneDistance,std::allocator<dice::bf::ToneDistance>>,std::less<dice::bf::ToneDistance>>::pop
 * Entry: 00888614
 * Naming: semantic
 */


/* std::priority_queue<dice::bf::ToneDistance, std::vector<dice::bf::ToneDistance,
   std::allocator<dice::bf::ToneDistance> >, std::less<dice::bf::ToneDistance> >::pop() */

void __thiscall
std::
priority_queue<dice::bf::ToneDistance,std::vector<dice::bf::ToneDistance,std::allocator<dice::bf::ToneDistance>>,std::less<dice::bf::ToneDistance>>
::pop(priority_queue<dice::bf::ToneDistance,std::vector<dice::bf::ToneDistance,std::allocator<dice::bf::ToneDistance>>,std::less<dice::bf::ToneDistance>>
      *this)

{
  __ZSt8pop_heapISt15__wrap_iteratorISt6vectorIN4dice2bf12ToneDistanceESaIS4_EEPS4_ESt4lessIS4_EEvT_SL_T0_
            ((ulonglong)*(uint *)this,
             (ulonglong)*(uint *)this + ((ulonglong)*(uint *)(this + 4) & 0x1fffffff) * 8,
             *(undefined4 *)(this + 0xc));
  *(int *)(this + 4) = *(int *)(this + 4) + -1;
  return;
}


