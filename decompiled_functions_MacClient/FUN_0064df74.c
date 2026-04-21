/*
 * Program: Battlefield 1942
 * Function: FUN_0064df74
 * Entry: 0064df74
 * Naming: address-based
 */


void FUN_0064df74(int *param_1,undefined8 param_2,char param_3)

{
  int *piVar1;
  int *piVar2;
  uint unaff_r28;
  int *piStack00000018;
  undefined1 auStack_30 [4];
  int local_2c [11];
  
  if (param_1 != (int *)0x0) {
    piStack00000018 = param_1;
    if (param_3 != '\0') {
      local_2c[0] = (int)param_2 + 4;
      std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
                (auStack_30,param_2,local_2c,&stack0x00000018);
    }
    piVar1 = (int *)(**(code **)(*piStack00000018 + 0x74))();
    if (piVar1 == (int *)0x0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(**(code **)(*piVar1 + 8))(piVar1,0xc4e0);
      if (piVar2 == (int *)0x0) {
        unaff_r28 = 0;
      }
      else {
        dice::ref2::world::LodObject::m_forceHighestLod = 1;
        piVar1 = (int *)(**(code **)(*piVar2 + 0x28))();
        dice::ref2::world::LodObject::m_forceHighestLod = 0;
        unaff_r28 = 1;
      }
    }
    for (; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[0x15]) {
      FUN_0064df74(piVar1,param_2,(ulonglong)(LZCOUNT(unaff_r28 & 0xff) << 0x20) >> 0x25);
    }
  }
  return;
}


