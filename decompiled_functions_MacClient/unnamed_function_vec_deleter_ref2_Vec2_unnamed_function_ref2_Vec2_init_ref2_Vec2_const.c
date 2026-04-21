/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>>::init<dice::ref2::Vec2_const*>
 * Entry: 00864fa8
 * Naming: semantic
 */


/* void std::__vec_deleter<dice::ref2::Vec2, std::allocator<dice::ref2::Vec2>
   >::init<dice::ref2::Vec2 const*>(dice::ref2::Vec2 const*, dice::ref2::Vec2 const*,
   Metrowerks::int2type<0>) */

void std::__vec_deleter<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>>::
     init<dice::ref2::Vec2_const*>
               (__vec_deleter<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>> *param_1,
               undefined8 *param_2,undefined8 *param_3)

{
  uint uVar1;
  undefined8 *puVar2;
  longlong lVar3;
  
  uVar1 = (int)param_3 - (int)param_2;
  lVar3 = (longlong)((int)uVar1 >> 3) + (ulonglong)((int)uVar1 < 0 && (uVar1 & 7) != 0);
  if (lVar3 != 0) {
    allocate(param_1,(ulong)lVar3);
    puVar2 = *(undefined8 **)param_1;
    for (; param_2 != param_3; param_2 = param_2 + 1) {
      if (puVar2 != (undefined8 *)0x0) {
        *puVar2 = *param_2;
      }
      puVar2 = puVar2 + 1;
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    }
  }
  return;
}


