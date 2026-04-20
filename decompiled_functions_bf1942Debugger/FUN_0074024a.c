/*
 * Program: BF1942_r.exe
 * Function: FUN_0074024a
 * Entry: 0074024a
 * Naming: address-based
 */


int * FUN_0074024a(int *param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14 [2];
  undefined4 local_c;
  undefined4 local_8;
  
  piVar3 = param_1;
  if (param_1 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_54,"pStream!=0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_38,"Engine\\RendPCDX8\\PCDX8TextureManager.cpp");
    FUN_006018db(3,local_38,0x88,local_54);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
  }
  (**(code **)(*piVar3 + 0xc))(&param_1,4);
  if (param_1 == (int *)0x7a125) {
    (**(code **)(*piVar3 + 0xc))(&local_8,4);
    (**(code **)(*piVar3 + 0xc))(&local_1c,4);
    (**(code **)(*piVar3 + 0xc))(local_14,4);
    (**(code **)(*piVar3 + 0xc))(&local_18,4);
    (**(code **)(*piVar3 + 0xc))(&local_c,4);
    piVar3 = (int *)FUN_0073fbcf(local_8,local_1c,local_14[0],local_18,local_c,param_2,0);
    if (piVar3 != (int *)0x0) {
      piVar4 = (int *)(**(code **)(*piVar3 + 8))(0x189a92ff);
      if (DAT_00c4d2b4 != (int *)0x0) {
        iVar1 = *DAT_00c4d2b4;
        uVar5 = (**(code **)(*piVar4 + 0x2c))();
        cVar2 = (**(code **)(iVar1 + 0x14))(uVar5);
        if (cVar2 != '\0') {
          return piVar3;
        }
      }
      (**(code **)(*piVar3 + 4))();
    }
  }
  return (int *)0x0;
}


