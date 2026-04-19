// Function: FUN_005f8810
// Address: 005f8810


void FUN_005f8810(int *param_1,int *param_2)

{
  char cVar1;
  uint uVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  int *piVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined4 unaff_retaddr;
  char *pcVar10;
  undefined1 local_bc [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_b8 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_a8 [4];
  undefined4 uStack_a4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_9c [8];
  int iStack_94;
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
  abStack_80 [120];
  undefined4 uStack_8;
  
  uVar2 = (**(code **)(*param_2 + 0x20))();
  if ((uVar2 & 0x10) == 0) {
    std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_80,2);
    pcVar10 = " ***\nrem\n";
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)abStack_80,"rem\nrem *** "
                   );
    pbVar3 = (basic_ostream<char,struct_std::char_traits<char>_> *)FUN_005091e0();
    std::operator<<(pbVar3,pcVar10);
    std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
              (abStack_80);
    iVar8 = *param_1;
    pcVar10 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              c_str(abStack_b8);
    (**(code **)(iVar8 + 0x10))(pcVar10,uStack_a4);
    piVar4 = (int *)(**(code **)(*param_2 + 8))(DAT_008fef94);
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0xc))(param_1);
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_b8);
    std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    _vbase_destructor_(abStack_80);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_9c);
  piVar4 = (int *)(**(code **)(*param_2 + 8))(DAT_008dcba8);
  if (piVar4 == (int *)0x0) {
    iVar8 = (**(code **)(*param_2 + 0xc))();
    if (iVar8 == DAT_008dccb4) {
      if (param_2[0xfd] == 0) {
        piVar4 = (int *)(**(code **)(*DAT_0097d768 + 0x44))();
      }
      else {
        piVar4 = (int *)(**(code **)(*DAT_0097d768 + 0x2c))(param_2 + 0xf8);
      }
      if ((piVar4 != (int *)0x0) && (uVar2 = (**(code **)(*piVar4 + 0x20))(), (uVar2 & 1) == 0)) {
        uVar7 = (**(code **)(*piVar4 + 0x14))();
        cVar1 = FUN_005821f0(uVar7);
        if (cVar1 != '\0') {
          FUN_005f8810(param_1,piVar4,unaff_retaddr);
        }
      }
    }
  }
  else {
    iVar9 = 0;
    pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*piVar4 + 0x1c))(local_bc,0);
    pbVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             operator=(abStack_a8,pbVar5);
    iVar8 = *(int *)(pbVar5 + 0x14);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xffffff3c);
    while (iVar8 != 0) {
      if (iStack_94 == 0) {
        piVar6 = (int *)(**(code **)(*DAT_0097d768 + 0x44))();
      }
      else {
        piVar6 = (int *)(**(code **)(*DAT_0097d768 + 0x2c))(abStack_a8);
      }
      if ((piVar6 != (int *)0x0) && (uVar2 = (**(code **)(*piVar6 + 0x20))(), (uVar2 & 1) == 0)) {
        uVar7 = (**(code **)(*piVar6 + 0x14))();
        cVar1 = FUN_005821f0(uVar7);
        if ((cVar1 != '\0') && (cVar1 = FUN_00618f20(), cVar1 != '\0')) {
          FUN_005f8810(uStack_8,piVar6,unaff_retaddr);
        }
      }
      iVar9 = iVar9 + 1;
      pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(*piVar4 + 0x1c))(&stack0xffffff3c,iVar9);
      pbVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               operator=(abStack_a8,pbVar5);
      iVar8 = *(int *)(pbVar5 + 0x14);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xffffff3c);
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_a8);
  return;
}


