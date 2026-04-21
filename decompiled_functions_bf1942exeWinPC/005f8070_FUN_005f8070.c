// Function: FUN_005f8070
// Address: 005f8070


void FUN_005f8070(int *param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  int *piVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  int *piVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  undefined4 unaff_retaddr;
  char *pcVar11;
  undefined1 auStack_bc [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_b8 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_a8 [4];
  undefined4 uStack_a4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_9c [8];
  int iStack_94;
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
  abStack_80 [120];
  undefined4 uStack_8;
  
  uVar3 = (**(code **)(*param_2 + 0x20))();
  if ((uVar3 & 0x10) == 0) {
    std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_80,2);
    pcVar11 = " ***\n";
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)abStack_80,"\n\nrem *** ")
    ;
    pbVar4 = (basic_ostream<char,struct_std::char_traits<char>_> *)FUN_005091e0();
    std::operator<<(pbVar4,pcVar11);
    std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
              (abStack_80);
    iVar9 = *param_1;
    pcVar11 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              c_str(abStack_b8);
    (**(code **)(iVar9 + 0x10))(pcVar11,uStack_a4);
    piVar5 = (int *)(**(code **)(*param_2 + 8))(DAT_008fef94);
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0xc))(param_1);
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_b8);
    std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    _vbase_destructor_(abStack_80);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_9c);
  piVar5 = (int *)(**(code **)(*param_2 + 8))(DAT_008dcba8);
  if (piVar5 == (int *)0x0) {
    iVar9 = (**(code **)(*param_2 + 0xc))();
    if (iVar9 == DAT_008dccb4) {
      if (param_2[0xfd] == 0) {
        piVar5 = (int *)(**(code **)(*DAT_0097d768 + 0x44))();
      }
      else {
        piVar5 = (int *)(**(code **)(*DAT_0097d768 + 0x2c))(param_2 + 0xf8);
      }
      if ((piVar5 != (int *)0x0) && (uVar3 = (**(code **)(*piVar5 + 0x20))(), (uVar3 & 1) == 0)) {
        uVar8 = (**(code **)(*piVar5 + 0x14))();
        cVar2 = FUN_005821f0(uVar8);
        if (cVar2 != '\0') {
          FUN_005f8070(param_1,piVar5,unaff_retaddr);
        }
      }
    }
    else {
      iVar9 = (**(code **)(*param_2 + 0xc))();
      if (iVar9 == DAT_008dcd54) {
        iVar9 = (**(code **)(param_2[0x80] + 0x14))();
        iVar10 = 0;
        if (0 < iVar9) {
          do {
            pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )(**(code **)(param_2[0x79] + 0x1c))(&stack0xffffff3c,iVar10);
            pbVar6 = std::
                     basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                     operator=(abStack_a8,pbVar6);
            iVar1 = *(int *)(pbVar6 + 0x14);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)&stack0xffffff3c);
            if (iVar1 != 0) {
              if (iStack_94 == 0) {
                piVar5 = (int *)(**(code **)(*DAT_0097d768 + 0x44))();
              }
              else {
                piVar5 = (int *)(**(code **)(*DAT_0097d768 + 0x2c))(abStack_a8);
              }
              if ((piVar5 != (int *)0x0) &&
                 (uVar3 = (**(code **)(*piVar5 + 0x20))(), (uVar3 & 1) == 0)) {
                uVar8 = (**(code **)(*piVar5 + 0x14))();
                cVar2 = FUN_005821f0(uVar8);
                if (cVar2 != '\0') {
                  FUN_005f8070(uStack_8,piVar5,unaff_retaddr);
                }
              }
              iVar10 = iVar10 + 1;
            }
            iVar10 = iVar10 + 1;
          } while (iVar10 < iVar9);
        }
      }
    }
  }
  else {
    iVar10 = 0;
    pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*piVar5 + 0x1c))(auStack_bc,0);
    pbVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             operator=(abStack_a8,pbVar6);
    iVar9 = *(int *)(pbVar6 + 0x14);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xffffff3c);
    while (iVar9 != 0) {
      if (iStack_94 == 0) {
        piVar7 = (int *)(**(code **)(*DAT_0097d768 + 0x44))();
      }
      else {
        piVar7 = (int *)(**(code **)(*DAT_0097d768 + 0x2c))(abStack_a8);
      }
      if ((piVar7 != (int *)0x0) && (uVar3 = (**(code **)(*piVar7 + 0x20))(), (uVar3 & 1) == 0)) {
        uVar8 = (**(code **)(*piVar7 + 0x14))();
        cVar2 = FUN_005821f0(uVar8);
        if (cVar2 != '\0') {
          FUN_005f8070(uStack_8,piVar7,unaff_retaddr);
        }
      }
      iVar10 = iVar10 + 1;
      pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(*piVar5 + 0x1c))(&stack0xffffff3c,iVar10);
      pbVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               operator=(abStack_a8,pbVar6);
      iVar9 = *(int *)(pbVar6 + 0x14);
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


