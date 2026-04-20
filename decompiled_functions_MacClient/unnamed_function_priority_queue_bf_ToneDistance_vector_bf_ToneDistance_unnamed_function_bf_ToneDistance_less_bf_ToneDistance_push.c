/*
 * Program: Battlefield 1942
 * Function: std::priority_queue<dice::bf::ToneDistance,std::vector<dice::bf::ToneDistance,std::allocator<dice::bf::ToneDistance>>,std::less<dice::bf::ToneDistance>>::push
 * Entry: 00888660
 * Naming: semantic
 */


/* std::priority_queue<dice::bf::ToneDistance, std::vector<dice::bf::ToneDistance,
   std::allocator<dice::bf::ToneDistance> >, std::less<dice::bf::ToneDistance>
   >::push(dice::bf::ToneDistance const&) */

void __thiscall
std::
priority_queue<dice::bf::ToneDistance,std::vector<dice::bf::ToneDistance,std::allocator<dice::bf::ToneDistance>>,std::less<dice::bf::ToneDistance>>
::push(priority_queue<dice::bf::ToneDistance,std::vector<dice::bf::ToneDistance,std::allocator<dice::bf::ToneDistance>>,std::less<dice::bf::ToneDistance>>
       *this,ToneDistance *param_1)

{
  uint local_20;
  
  local_20 = (uint)local_20._1_3_;
  __vec_deleter<dice::bf::ToneDistance,std::allocator<dice::bf::ToneDistance>>::push_back
            (this,param_1,local_20);
  __ZSt9push_heapISt15__wrap_iteratorISt6vectorIN4dice2bf12ToneDistanceESaIS4_EEPS4_ESt4lessIS4_EEvT_SL_T0_
            ((ulonglong)*(uint *)this,
             (ulonglong)*(uint *)this + ((ulonglong)*(uint *)(this + 4) & 0x1fffffff) * 8,
             *(undefined4 *)(this + 0xc));
  return;
}


