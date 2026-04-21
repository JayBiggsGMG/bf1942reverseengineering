/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::anim::Skeleton::IkHandle,std::allocator<dice::anim::Skeleton::IkHandle>>::~__vec_deleter
 * Entry: 00884430
 * Naming: semantic
 */


/* std::__vec_deleter<dice::anim::Skeleton::IkHandle, std::allocator<dice::anim::Skeleton::IkHandle>
   >::~__vec_deleter() */

void __thiscall
std::__vec_deleter<dice::anim::Skeleton::IkHandle,std::allocator<dice::anim::Skeleton::IkHandle>>::
~__vec_deleter(__vec_deleter<dice::anim::Skeleton::IkHandle,std::allocator<dice::anim::Skeleton::IkHandle>>
               *this)

{
  *(undefined4 *)(this + 4) = 0;
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
  }
  return;
}


