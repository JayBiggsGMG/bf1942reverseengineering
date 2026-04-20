/*
 * Program: BF1942_r.exe
 * Function: FUN_0072d856
 * Entry: 0072d856
 * Naming: address-based
 */


void FUN_0072d856(char *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [32];
  
  FUN_0090926d(0);
  *in_ECX = &PTR_FUN_00b852f8;
  puVar1 = in_ECX + 2;
  *puVar1 = 0;
  FUN_00604db6();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,param_1);
  cVar4 = FUN_00605358(local_24,2,0,0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  if (cVar4 != '\0') {
    FUN_005a8fc7(0x80619afd);
    iVar2 = *(int *)*puVar1;
    uVar5 = FUN_00605003();
    (**(code **)(iVar2 + 0x38))(uVar5);
    piVar3 = (int *)*puVar1;
    uVar6 = FUN_00605003();
    uVar6 = (**(code **)(*piVar3 + 0x34))(uVar6);
    FUN_00604dd4(uVar6,uVar5);
    thunk_FUN_00604d7c();
  }
  FUN_00604dbc();
  return;
}


