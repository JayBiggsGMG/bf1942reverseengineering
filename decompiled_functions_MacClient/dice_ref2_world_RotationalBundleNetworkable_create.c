/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::RotationalBundleNetworkable::create
 * Entry: 0080c6e8
 * Naming: semantic
 */


/* dice::ref2::world::RotationalBundleNetworkable::create(unsigned int, dice::ref2::IBase*) */

longlong dice::ref2::world::RotationalBundleNetworkable::create(uint param_1,IBase *param_2)

{
  longlong lVar1;
  int *piVar2;
  
  if (param_2 == (IBase *)0x0) {
    if (NetworkableBase::g_memBlockSize < 0x55) {
      piVar2 = (int *)Malloc::malloc(0x54);
    }
    else {
      piVar2 = (int *)(**(code **)(*NetworkableBase::mMemoryPool + 0xc))
                                (NetworkableBase::mMemoryPool,0x54);
    }
    if (piVar2 != (int *)0x0) {
      *piVar2 = (int)&DAT_00966b88;
      *piVar2 = (int)&DAT_00967578;
      *piVar2 = (int)&DAT_00967548;
      *(byte *)(piVar2 + 7) =
           (byte)((NetworkableBase::g_memBlockSize <<
                  (int)LZCOUNT(NetworkableBase::g_memBlockSize ^ 0x34)) >> 0x1f);
      *(undefined1 *)((int)piVar2 + 0x1d) = 1;
      *(undefined1 *)(piVar2 + 3) = 1;
      piVar2[9] = 0;
      piVar2[10] = 0;
      piVar2[0xb] = 0;
      piVar2[4] = (int)1.0;
      *(undefined1 *)(piVar2 + 5) = 1;
      *(undefined2 *)(piVar2 + 1) = 0;
      piVar2[2] = 0;
      piVar2[6] = 0;
      piVar2[0xf] = 0;
      piVar2[0xe] = -1;
      *(undefined1 *)(piVar2 + 0x10) = 0;
      piVar2[0x11] = -1;
      *piVar2 = (int)&PTR_addRef_008f66a0;
      piVar2[0xd] = (int)&PTR_addRef_008f66dc;
      piVar2[0x12] = 1;
      piVar2[0x14] = 0;
    }
    lVar1 = (**(code **)(*piVar2 + 8))(piVar2,param_1);
    if (lVar1 == 0) {
      (**(code **)(*piVar2 + 4))(piVar2);
    }
  }
  else {
    lVar1 = 0;
  }
  return lVar1;
}


