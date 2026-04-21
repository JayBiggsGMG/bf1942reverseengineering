/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::AsyncMultiStreamer::create
 * Entry: 00850cb4
 * Naming: semantic
 */


/* dice::ref2::io::AsyncMultiStreamer::create(unsigned int, dice::ref2::IBase*) */

longlong dice::ref2::io::AsyncMultiStreamer::create(uint param_1,IBase *param_2)

{
  longlong lVar1;
  int *piVar2;
  
  if (param_2 == (IBase *)0x0) {
    piVar2 = operator_new(0x14);
    if (piVar2 != (int *)0x0) {
      *piVar2 = (int)&DAT_00966b88;
      *piVar2 = (int)&PTR_addRef_0091a3e0;
      piVar2[1] = 1;
      std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter
                ((__list_deleter<void_const*,std::allocator<void_const*>> *)(piVar2 + 2));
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


