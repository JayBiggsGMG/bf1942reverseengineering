/*
 * Program: BF1942_r.exe
 * Function: FUN_00687816
 * Entry: 00687816
 * Naming: address-based
 */


void FUN_00687816(int *param_1,int *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_dc [128]
  ;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [20];
  undefined4 local_48;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [32];
  
  piVar1 = param_2;
  std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc,2);
  iVar2 = param_3 << 2;
  if (0 < iVar2) {
    do {
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_dc," ");
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  iVar2 = *DAT_00c285d8;
  pcVar9 = " : ";
  pcVar3 = (char *)(**(code **)(*param_2 + 0xc))(&DAT_00af53cc,&DAT_00af68a0);
  pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           (**(code **)(iVar2 + 0x14))();
  pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_dc,pbVar4);
  std::operator<<(pbVar5,pcVar3);
  pbVar5 = (basic_ostream<char,struct_std::char_traits<char>_> *)FUN_0057b9fb();
  std::operator<<(pbVar5,pcVar9);
  std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
            (local_dc);
  iVar2 = *param_1;
  pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (local_5c);
  (**(code **)(iVar2 + 0x10))(pcVar3,local_48);
  piVar6 = (int *)(**(code **)(*param_2 + 8))(0xc365);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  if (piVar6 != (int *)0x0) {
    param_2 = (int *)0x0;
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*piVar6 + 0x1c))(local_40,0);
    pbVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             operator=(local_24,pbVar4);
    iVar2 = *(int *)(pbVar4 + 0x14);
    while (std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
           ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40),
          iVar2 != 0) {
      iVar2 = FUN_00686d00(local_24);
      if (iVar2 != 0) {
        FUN_00687816(param_1,iVar2,param_3 + 1);
      }
      param_2 = (int *)((int)param_2 + 1);
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(*piVar6 + 0x1c))(local_40,param_2);
      pbVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               operator=(local_24,pbVar4);
      iVar2 = *(int *)(pbVar4 + 0x14);
    }
  }
  iVar2 = (**(code **)(*piVar1 + 0xc))();
  if (iVar2 == 0x94a7) {
    iVar2 = (**(code **)(piVar1[0x80] + 0x14))();
    iVar8 = 0;
    if (0 < iVar2) {
      do {
        pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (**(code **)(piVar1[0x79] + 0x1c))(local_40,iVar8);
        pbVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 operator=(local_24,pbVar4);
        iVar7 = *(int *)(pbVar4 + 0x14);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
        if (iVar7 != 0) {
          iVar7 = FUN_00686d00(local_24);
          if (iVar7 != 0) {
            FUN_00687816(param_1,iVar7,param_3 + 1);
          }
          iVar8 = iVar8 + 1;
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < iVar2);
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
  std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_(local_dc);
  return;
}


