/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>>::append
 * Entry: 0085ed04
 * Naming: semantic
 */


/* std::__vec_deleter<dice::ref2::Vec2, std::allocator<dice::ref2::Vec2> >::append(unsigned long,
   dice::ref2::Vec2 const&, Metrowerks::int2type<1>) */

void std::__vec_deleter<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>>::append
               (int *param_1,ulonglong param_2,undefined8 *param_3)

{
  int iVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  
  iVar1 = (int)param_2;
  if ((uint)param_1[2] < (uint)(param_1[1] + iVar1)) {
    append_realloc();
    return;
  }
  uVar4 = *param_3;
  puVar2 = (undefined8 *)(*param_1 + param_1[1] * 8);
  if (iVar1 != 0) {
    uVar3 = (param_2 << 0x20) >> 0x23;
    if (uVar3 != 0) {
      do {
        *puVar2 = uVar4;
        puVar2[1] = uVar4;
        puVar2[2] = uVar4;
        puVar2[3] = uVar4;
        puVar2[4] = uVar4;
        puVar2[5] = uVar4;
        puVar2[6] = uVar4;
        puVar2[7] = uVar4;
        puVar2 = puVar2 + 8;
        uVar3 = uVar3 - 1;
      } while (uVar3 != 0);
      uVar3 = param_2 & 7;
      param_2 = param_2 & 7;
      if (uVar3 == 0) goto LAB_0085eda0;
    }
    do {
      *puVar2 = uVar4;
      puVar2 = puVar2 + 1;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
LAB_0085eda0:
  param_1[1] = param_1[1] + iVar1;
  return;
}


