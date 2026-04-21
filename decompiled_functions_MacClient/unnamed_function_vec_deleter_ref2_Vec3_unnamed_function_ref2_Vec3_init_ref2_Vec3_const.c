/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::init<dice::ref2::Vec3_const*>
 * Entry: 0085bd90
 * Naming: semantic
 */


/* void std::__vec_deleter<dice::ref2::Vec3, std::allocator<dice::ref2::Vec3>
   >::init<dice::ref2::Vec3 const*>(dice::ref2::Vec3 const*, dice::ref2::Vec3 const*,
   Metrowerks::int2type<0>) */

void std::__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::
     init<dice::ref2::Vec3_const*>
               (__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *param_1,
               undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  longlong lVar4;
  
  uVar2 = (int)param_3 - (int)param_2;
  lVar4 = (longlong)((int)uVar2 / 0xc + ((int)uVar2 >> 0x1f)) + (ulonglong)(uVar2 >> 0x1f);
  if (lVar4 != 0) {
    allocate(param_1,(ulong)lVar4);
    puVar3 = *(undefined4 **)param_1;
    for (; param_2 != param_3; param_2 = param_2 + 3) {
      if (puVar3 != (undefined4 *)0x0) {
        uVar1 = param_2[1];
        *puVar3 = *param_2;
        puVar3[1] = uVar1;
        puVar3[2] = param_2[2];
      }
      puVar3 = puVar3 + 3;
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    }
  }
  return;
}


