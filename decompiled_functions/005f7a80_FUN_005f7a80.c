// Function: FUN_005f7a80
// Address: 005f7a80


void FUN_005f7a80(undefined4 param_1,int *param_2,int param_3)

{
  char *pcVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *unaff_retaddr;
  char *pcVar8;
  int iStack_d0;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_c8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_ac [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_a0 [16];
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_90 [4]
  ;
  undefined4 uStack_8c;
  basic_ostream<char,struct_std::char_traits<char>_> abStack_84 [4];
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_80 [116]
  ;
  undefined4 uStack_c;
  int iStack_4;
  
  std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_80,2);
  param_3 = param_3 << 2;
  if (0 < param_3) {
    do {
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_80," ");
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  iVar5 = *DAT_0097d768;
  pcVar8 = " : ";
  pcVar1 = (char *)(**(code **)(*param_2 + 0xc))(&DAT_008d8a18,&DAT_008c529c);
  pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           (**(code **)(iVar5 + 0x14))();
  pbVar3 = std::operator<<(abStack_84,pbVar2);
  std::operator<<(pbVar3,pcVar1);
  pbVar3 = (basic_ostream<char,struct_std::char_traits<char>_> *)FUN_005091e0();
  std::operator<<(pbVar3,pcVar8);
  std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
            ((basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             abStack_84);
  iVar5 = *unaff_retaddr;
  pcVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (abStack_a0);
  (**(code **)(iVar5 + 0x10))(pcVar1,uStack_8c);
  piVar4 = (int *)(**(code **)(*param_2 + 8))(DAT_008dcba8);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xffffff1c);
  if (piVar4 != (int *)0x0) {
    iVar7 = 0;
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*piVar4 + 0x1c))(abStack_c8,0);
    pbVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             operator=((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)&stack0xffffff1c,pbVar2);
    iVar5 = *(int *)(pbVar2 + 0x14);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_c8);
    while (iVar5 != 0) {
      if (iStack_d0 == 0) {
        iVar5 = (**(code **)(*DAT_0097d768 + 0x44))();
      }
      else {
        iVar5 = (**(code **)(*DAT_0097d768 + 0x2c))(&stack0xffffff1c);
      }
      if (iVar5 != 0) {
        FUN_005f7a80(uStack_c,iVar5,iStack_4 + 1);
      }
      iVar7 = iVar7 + 1;
      pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(*piVar4 + 0x1c))(abStack_c8,iVar7);
      pbVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               operator=((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)&stack0xffffff1c,pbVar2);
      iVar5 = *(int *)(pbVar2 + 0x14);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_c8);
    }
  }
  iVar5 = (**(code **)(*param_2 + 0xc))();
  if (iVar5 == DAT_008dcd54) {
    iVar5 = (**(code **)(param_2[0x80] + 0x14))();
    iVar7 = 0;
    if (0 < iVar5) {
      do {
        pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (**(code **)(param_2[0x79] + 0x1c))(abStack_c8,iVar7);
        pbVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 operator=((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            *)&stack0xffffff1c,pbVar2);
        iVar6 = *(int *)(pbVar2 + 0x14);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_c8);
        if (iVar6 != 0) {
          if (iStack_d0 == 0) {
            iVar6 = (**(code **)(*DAT_0097d768 + 0x44))();
          }
          else {
            iVar6 = (**(code **)(*DAT_0097d768 + 0x2c))(&stack0xffffff1c);
          }
          if (iVar6 != 0) {
            FUN_005f7a80(uStack_c,iVar6,iStack_4 + 1);
          }
          iVar7 = iVar7 + 1;
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < iVar5);
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xffffff1c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_ac);
  std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_(abStack_90);
  return;
}


