/*
 * Program: BF1942_r.exe
 * Function: FUN_0068844b
 * Entry: 0068844b
 * Naming: address-based
 */


void FUN_0068844b(int *param_1,int *param_2,undefined4 param_3)

{
  char cVar1;
  uint uVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  int *piVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  char *pcVar9;
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_c0 [128]
  ;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [20];
  undefined4 local_10;
  
  uVar2 = (**(code **)(*param_2 + 0x20))();
  if ((uVar2 & 0x10) == 0) {
    std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_c0,2);
    pcVar9 = " ***\nrem\n";
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_c0,"rem\nrem *** ");
    pbVar3 = (basic_ostream<char,struct_std::char_traits<char>_> *)FUN_0057b9fb();
    std::operator<<(pbVar3,pcVar9);
    std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
              (local_c0);
    iVar8 = *param_1;
    pcVar9 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(local_24);
    (**(code **)(iVar8 + 0x10))(pcVar9,local_10);
    FUN_00686c30();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    _vbase_destructor_(local_c0);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  piVar4 = (int *)(**(code **)(*param_2 + 8))(0xc365);
  if (piVar4 == (int *)0x0) {
    iVar8 = (**(code **)(*param_2 + 0xc))();
    if (((iVar8 == 0x9475) && (piVar4 = (int *)FUN_00686d00(param_2 + 0xf8), piVar4 != (int *)0x0))
       && (uVar2 = (**(code **)(*piVar4 + 0x20))(), (uVar2 & 1) == 0)) {
      uVar7 = (**(code **)(*piVar4 + 0x14))();
      cVar1 = FUN_006019d8(uVar7);
      if (cVar1 != '\0') {
        FUN_0068844b(param_1,piVar4,param_3);
      }
    }
  }
  else {
    param_2 = (int *)0x0;
    pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*piVar4 + 0x1c))(local_24,0);
    pbVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             operator=(local_40,pbVar5);
    iVar8 = *(int *)(pbVar5 + 0x14);
    while (std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
           ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24),
          iVar8 != 0) {
      piVar6 = (int *)FUN_00686d00(local_40);
      if ((piVar6 != (int *)0x0) && (uVar2 = (**(code **)(*piVar6 + 0x20))(), (uVar2 & 1) == 0)) {
        uVar7 = (**(code **)(*piVar6 + 0x14))();
        cVar1 = FUN_006019d8(uVar7);
        if ((cVar1 != '\0') && (cVar1 = FUN_006b8630(), cVar1 != '\0')) {
          FUN_0068844b(param_1,piVar6,param_3);
        }
      }
      param_2 = (int *)((int)param_2 + 1);
      pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(*piVar4 + 0x1c))(local_24,param_2);
      pbVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               operator=(local_40,pbVar5);
      iVar8 = *(int *)(pbVar5 + 0x14);
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  return;
}


