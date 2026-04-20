/*
 * Program: BF1942_r.exe
 * Function: FUN_006f80c4
 * Entry: 006f80c4
 * Naming: address-based
 */


void FUN_006f80c4(int *param_1,
                 basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                 *param_2,uint *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  piVar1 = (int *)(**(code **)(*param_1 + 8))(0x7a125);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)(**(code **)(*param_1 + 8))(0x7a127);
    if (piVar1 == (int *)0x0) {
      piVar1 = (int *)(**(code **)(*param_1 + 8))(0x7a126);
      if (piVar1 != (int *)0x0) {
        uVar2 = (**(code **)(*piVar1 + 0x38))();
        uVar2 = (**(code **)(*piVar1 + 0x34))(uVar2);
        uVar2 = (**(code **)(*piVar1 + 0x30))(uVar2);
        pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_20,"%dx%dx%d",uVar2);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                  (param_2,pbVar3);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
        (**(code **)(*piVar1 + 0x10))();
        iVar4 = FUN_006ca241();
        iVar5 = (**(code **)(*piVar1 + 0x38))();
        iVar6 = (**(code **)(*piVar1 + 0x34))();
        iVar7 = (**(code **)(*piVar1 + 0x30))();
        *param_3 = (uint)(iVar4 * iVar5 * iVar6 * iVar7) >> 3;
      }
    }
    else {
      uVar2 = (**(code **)(*piVar1 + 0x2c))();
      uVar2 = (**(code **)(*piVar1 + 0x2c))(uVar2);
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_20,"%dx%dx6",uVar2);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                (param_2,pbVar3);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      (**(code **)(*piVar1 + 0x10))();
      iVar4 = FUN_006ca241();
      iVar5 = (**(code **)(*piVar1 + 0x2c))();
      iVar6 = (**(code **)(*piVar1 + 0x2c))();
      *param_3 = ((uint)(iVar4 * iVar5 * iVar6) >> 3) * 6;
    }
  }
  else {
    uVar2 = (**(code **)(*piVar1 + 0x34))();
    uVar2 = (**(code **)(*piVar1 + 0x30))(uVar2);
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_20,"%dx%d",uVar2);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (param_2,pbVar3);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    (**(code **)(*piVar1 + 0x10))();
    iVar4 = FUN_006ca241();
    iVar5 = (**(code **)(*piVar1 + 0x34))();
    iVar6 = (**(code **)(*piVar1 + 0x30))();
    *param_3 = (uint)(iVar4 * iVar5 * iVar6) >> 3;
  }
  return;
}


