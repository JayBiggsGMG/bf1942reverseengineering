/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<std::pair<dice::ref2::Pos2,float>,std::allocator<std::pair<dice::ref2::Pos2,float>>>::suffix_insert_realloc
 * Entry: 008e5a40
 * Naming: semantic
 */


/* std::__vec_deleter<std::pair<dice::ref2::Pos2, float>, std::allocator<std::pair<dice::ref2::Pos2,
   float> > >::suffix_insert_realloc(std::pair<dice::ref2::Pos2, float>*,
   std::pair<dice::ref2::Pos2, float>*, unsigned long, unsigned long) */

pair * __thiscall
std::
__vec_deleter<std::pair<dice::ref2::Pos2,float>,std::allocator<std::pair<dice::ref2::Pos2,float>>>::
suffix_insert_realloc
          (__vec_deleter<std::pair<dice::ref2::Pos2,float>,std::allocator<std::pair<dice::ref2::Pos2,float>>>
           *this,pair *param_1,pair *param_2,ulong param_3,ulong param_4)

{
  pair *ppVar1;
  uint uVar2;
  pair *ppVar3;
  int iVar4;
  pair *ppVar5;
  
  ppVar5 = *(pair **)this;
  iVar4 = (int)param_2 - (int)ppVar5;
  if (ppVar5 != (pair *)0x0) {
    ppVar3 = param_1;
    if (ppVar5 < param_2) {
      if ((8 < (iVar4 + 0xb) / 0xc) && (ppVar5 <= param_2)) {
        uVar2 = (uint)(param_2 + (-1 - (int)ppVar5)) / 0x60;
        if (ppVar5 < param_2 + -0x60) {
          do {
            *(undefined8 *)ppVar3 = *(undefined8 *)ppVar5;
            *(undefined4 *)(ppVar3 + 8) = *(undefined4 *)(ppVar5 + 8);
            *(undefined8 *)(ppVar3 + 0xc) = *(undefined8 *)(ppVar5 + 0xc);
            *(undefined4 *)(ppVar3 + 0x14) = *(undefined4 *)(ppVar5 + 0x14);
            *(undefined8 *)(ppVar3 + 0x18) = *(undefined8 *)(ppVar5 + 0x18);
            *(undefined4 *)(ppVar3 + 0x20) = *(undefined4 *)(ppVar5 + 0x20);
            *(undefined8 *)(ppVar3 + 0x24) = *(undefined8 *)(ppVar5 + 0x24);
            *(undefined4 *)(ppVar3 + 0x2c) = *(undefined4 *)(ppVar5 + 0x2c);
            *(undefined8 *)(ppVar3 + 0x30) = *(undefined8 *)(ppVar5 + 0x30);
            *(undefined4 *)(ppVar3 + 0x38) = *(undefined4 *)(ppVar5 + 0x38);
            *(undefined8 *)(ppVar3 + 0x3c) = *(undefined8 *)(ppVar5 + 0x3c);
            *(undefined4 *)(ppVar3 + 0x44) = *(undefined4 *)(ppVar5 + 0x44);
            *(undefined8 *)(ppVar3 + 0x48) = *(undefined8 *)(ppVar5 + 0x48);
            *(undefined4 *)(ppVar3 + 0x50) = *(undefined4 *)(ppVar5 + 0x50);
            *(undefined8 *)(ppVar3 + 0x54) = *(undefined8 *)(ppVar5 + 0x54);
            ppVar1 = ppVar5 + 0x5c;
            ppVar5 = ppVar5 + 0x60;
            *(undefined4 *)(ppVar3 + 0x5c) = *(undefined4 *)ppVar1;
            ppVar3 = ppVar3 + 0x60;
            uVar2 = uVar2 - 1;
          } while (uVar2 != 0);
        }
      }
      uVar2 = (uint)(param_2 + (0xb - (int)ppVar5)) / 0xc;
      if (ppVar5 < param_2) {
        do {
          *(undefined8 *)ppVar3 = *(undefined8 *)ppVar5;
          ppVar1 = ppVar5 + 8;
          ppVar5 = ppVar5 + 0xc;
          *(undefined4 *)(ppVar3 + 8) = *(undefined4 *)ppVar1;
          ppVar3 = ppVar3 + 0xc;
          uVar2 = uVar2 - 1;
        } while (uVar2 != 0);
      }
    }
    ppVar5 = (pair *)(*(int *)this + *(int *)(this + 4) * 0xc);
    ppVar3 = ppVar3 + param_3 * 0xc;
    if (param_2 < ppVar5) {
      if ((8 < (int)(ppVar5 + (0xb - (int)param_2)) / 0xc) && (param_2 <= ppVar5)) {
        uVar2 = (uint)(ppVar5 + (-1 - (int)param_2)) / 0x60;
        if (param_2 < ppVar5 + -0x60) {
          do {
            *(undefined8 *)ppVar3 = *(undefined8 *)param_2;
            *(undefined4 *)(ppVar3 + 8) = *(undefined4 *)(param_2 + 8);
            *(undefined8 *)(ppVar3 + 0xc) = *(undefined8 *)(param_2 + 0xc);
            *(undefined4 *)(ppVar3 + 0x14) = *(undefined4 *)(param_2 + 0x14);
            *(undefined8 *)(ppVar3 + 0x18) = *(undefined8 *)(param_2 + 0x18);
            *(undefined4 *)(ppVar3 + 0x20) = *(undefined4 *)(param_2 + 0x20);
            *(undefined8 *)(ppVar3 + 0x24) = *(undefined8 *)(param_2 + 0x24);
            *(undefined4 *)(ppVar3 + 0x2c) = *(undefined4 *)(param_2 + 0x2c);
            *(undefined8 *)(ppVar3 + 0x30) = *(undefined8 *)(param_2 + 0x30);
            *(undefined4 *)(ppVar3 + 0x38) = *(undefined4 *)(param_2 + 0x38);
            *(undefined8 *)(ppVar3 + 0x3c) = *(undefined8 *)(param_2 + 0x3c);
            *(undefined4 *)(ppVar3 + 0x44) = *(undefined4 *)(param_2 + 0x44);
            *(undefined8 *)(ppVar3 + 0x48) = *(undefined8 *)(param_2 + 0x48);
            *(undefined4 *)(ppVar3 + 0x50) = *(undefined4 *)(param_2 + 0x50);
            *(undefined8 *)(ppVar3 + 0x54) = *(undefined8 *)(param_2 + 0x54);
            ppVar1 = param_2 + 0x5c;
            param_2 = param_2 + 0x60;
            *(undefined4 *)(ppVar3 + 0x5c) = *(undefined4 *)ppVar1;
            ppVar3 = ppVar3 + 0x60;
            uVar2 = uVar2 - 1;
          } while (uVar2 != 0);
        }
      }
      uVar2 = (uint)(ppVar5 + (0xb - (int)param_2)) / 0xc;
      if (param_2 < ppVar5) {
        do {
          *(undefined8 *)ppVar3 = *(undefined8 *)param_2;
          ppVar5 = param_2 + 8;
          param_2 = param_2 + 0xc;
          *(undefined4 *)(ppVar3 + 8) = *(undefined4 *)ppVar5;
          ppVar3 = ppVar3 + 0xc;
          uVar2 = uVar2 - 1;
        } while (uVar2 != 0);
      }
    }
    operator_delete(*(void **)this);
  }
  *(pair **)this = param_1;
  *(ulong *)(this + 8) = param_4;
  *(ulong *)(this + 4) = *(int *)(this + 4) + param_3;
  return param_1 + (iVar4 / 0xc) * 0xc;
}


