/*
 * Program: BF1942_r.exe
 * Function: FUN_00568d46
 * Entry: 00568d46
 * Naming: address-based
 */


void FUN_00568d46(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  iVar1 = FUN_006ae1e5();
  if (iVar1 != 0) {
    FUN_006afe01(param_2);
    iVar1 = FUN_006b0ead(1);
    if ((((param_1 == 1) && (iVar1 < 0)) && (*(int *)(in_ECX + 1000) != -1)) &&
       ((piVar2 = (int *)(**(code **)(*(int *)(in_ECX + 0x11c) + 0x14))(*(int *)(in_ECX + 1000)),
        piVar2 != (int *)0x0 &&
        (piVar2 = (int *)(**(code **)(*piVar2 + 8))(0xc49e), piVar2 != (int *)0x0)))) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_20,"StopDummyState");
      iVar1 = FUN_006b0827(local_20,1);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      if (-1 < iVar1) {
        (**(code **)(*piVar2 + 0x14))(iVar1);
      }
    }
  }
  return;
}


