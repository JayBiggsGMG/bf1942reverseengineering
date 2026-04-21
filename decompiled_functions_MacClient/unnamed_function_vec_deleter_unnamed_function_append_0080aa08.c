/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::append
 * Entry: 0080aa08
 * Naming: semantic
 */


/* std::__vec_deleter<unsigned long, std::allocator<unsigned long> >::append(unsigned long, unsigned
   long const&, Metrowerks::int2type<1>) */

void std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::append
               (int *param_1,ulonglong param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  ulonglong uVar4;
  
  iVar2 = (int)param_2;
  if ((uint)param_1[2] < (uint)(param_1[1] + iVar2)) {
    append_realloc();
    return;
  }
  uVar1 = *param_3;
  puVar3 = (undefined4 *)(*param_1 + param_1[1] * 4);
  if (iVar2 != 0) {
    uVar4 = (param_2 << 0x20) >> 0x23;
    if (uVar4 != 0) {
      do {
        *puVar3 = uVar1;
        puVar3[1] = uVar1;
        puVar3[2] = uVar1;
        puVar3[3] = uVar1;
        puVar3[4] = uVar1;
        puVar3[5] = uVar1;
        puVar3[6] = uVar1;
        puVar3[7] = uVar1;
        puVar3 = puVar3 + 8;
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0);
      uVar4 = param_2 & 7;
      param_2 = param_2 & 7;
      if (uVar4 == 0) goto LAB_0080aaa4;
    }
    do {
      *puVar3 = uVar1;
      puVar3 = puVar3 + 1;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
LAB_0080aaa4:
  param_1[1] = param_1[1] + iVar2;
  return;
}


