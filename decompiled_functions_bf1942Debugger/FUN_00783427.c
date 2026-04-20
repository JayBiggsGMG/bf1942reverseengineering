/*
 * Program: BF1942_r.exe
 * Function: FUN_00783427
 * Entry: 00783427
 * Naming: address-based
 */


void FUN_00783427(void)

{
  int *piVar1;
  undefined4 uVar2;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  FUN_00782f32();
  FUN_0077c56b();
  FUN_0077caed();
  FUN_007a9824();
  if (*(int *)(in_ECX + 0x14c) == -1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"MedPack")
    ;
    piVar1 = (int *)(**(code **)(*DAT_00c285d8 + 0x2c))(local_20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    if (piVar1 == (int *)0x0) {
      *(undefined4 *)(in_ECX + 0x14c) = 0xfffffffe;
    }
    else {
      uVar2 = (**(code **)(*piVar1 + 0x1c))();
      *(undefined4 *)(in_ECX + 0x14c) = uVar2;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"ExpPack")
    ;
    piVar1 = (int *)(**(code **)(*DAT_00c285d8 + 0x2c))(local_20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    if (piVar1 != (int *)0x0) {
      uVar2 = (**(code **)(*piVar1 + 0x1c))();
      *(undefined4 *)(in_ECX + 0x150) = uVar2;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"LandmineProjectile");
    piVar1 = (int *)(**(code **)(*DAT_00c285d8 + 0x2c))(local_20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    if (piVar1 != (int *)0x0) {
      uVar2 = (**(code **)(*piVar1 + 0x1c))();
      *(undefined4 *)(in_ECX + 0x154) = uVar2;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"RepairPack");
    piVar1 = (int *)(**(code **)(*DAT_00c285d8 + 0x2c))(local_20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    if (piVar1 != (int *)0x0) {
      uVar2 = (**(code **)(*piVar1 + 0x1c))();
      *(undefined4 *)(in_ECX + 0x158) = uVar2;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"Detonator");
    piVar1 = (int *)(**(code **)(*DAT_00c285d8 + 0x2c))(local_20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    if (piVar1 != (int *)0x0) {
      uVar2 = (**(code **)(*piVar1 + 0x1c))();
      *(undefined4 *)(in_ECX + 0x15c) = uVar2;
    }
  }
  return;
}


