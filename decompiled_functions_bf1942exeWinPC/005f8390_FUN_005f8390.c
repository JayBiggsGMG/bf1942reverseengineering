// Function: FUN_005f8390
// Address: 005f8390


void FUN_005f8390(int *param_1,int *param_2,int *param_3,int *param_4)

{
  int iVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  int *piVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar7;
  int *piVar8;
  undefined4 uVar9;
  int unaff_ESI;
  int iVar10;
  undefined4 unaff_retaddr;
  char *pcVar11;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_b8 [8];
  int iStack_b0;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_a8 [8];
  undefined1 auStack_a0 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_9c [20];
  undefined4 uStack_88;
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
  abStack_80 [120];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar3 = FUN_005f74e0(param_4);
  uVar4 = (**(code **)(*param_4 + 0x20))();
  if ((uVar4 & 0x10) == 0) {
    std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_80,2);
    pcVar11 = " ***\n";
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)abStack_80,"\n\nrem *** ")
    ;
    pbVar5 = (basic_ostream<char,struct_std::char_traits<char>_> *)FUN_005091e0();
    std::operator<<(pbVar5,pcVar11);
    std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
              (abStack_80);
    if ((iVar3 != 0) && (param_1 = param_2, iVar3 != 1)) {
      param_1 = param_3;
    }
    iVar3 = *param_1;
    pcVar11 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              c_str(abStack_9c);
    (**(code **)(iVar3 + 0x10))(pcVar11,uStack_88);
    piVar6 = (int *)(**(code **)(*param_4 + 8))(DAT_008fef94);
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 0xc))(param_1);
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_9c);
    std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    _vbase_destructor_(abStack_80);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_b8);
  piVar6 = (int *)(**(code **)(*param_4 + 8))(DAT_008dcba8);
  if (piVar6 == (int *)0x0) {
    iVar3 = (**(code **)(*param_4 + 0xc))();
    if (iVar3 == DAT_008dccb4) {
      if (param_4[0xfd] == 0) {
        piVar6 = (int *)(**(code **)(*DAT_0097d768 + 0x44))();
      }
      else {
        piVar6 = (int *)(**(code **)(*DAT_0097d768 + 0x2c))(param_4 + 0xf8);
      }
      if ((piVar6 != (int *)0x0) && (uVar4 = (**(code **)(*piVar6 + 0x20))(), (uVar4 & 1) == 0)) {
        uVar9 = (**(code **)(*piVar6 + 0x14))();
        cVar2 = FUN_005821f0(uVar9);
        if (cVar2 != '\0') {
          FUN_005f8390(uStack_8,uStack_4,unaff_retaddr,piVar6,param_2);
        }
      }
    }
    else {
      iVar3 = (**(code **)(*param_4 + 0xc))();
      if (iVar3 == DAT_008dcd54) {
        iVar3 = (**(code **)(param_4[0x80] + 0x14))();
        iVar10 = 0;
        if (0 < iVar3) {
          do {
            pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )(**(code **)(param_4[0x79] + 0x1c))(abStack_a8,iVar10);
            pbVar7 = std::
                     basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                     operator=((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                *)&stack0xffffff3c,pbVar7);
            iVar1 = *(int *)(pbVar7 + 0x14);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_a8);
            if (iVar1 != 0) {
              if (iStack_b0 == 0) {
                piVar6 = (int *)(**(code **)(*DAT_0097d768 + 0x44))();
              }
              else {
                piVar6 = (int *)(**(code **)(*DAT_0097d768 + 0x2c))(&stack0xffffff3c);
              }
              if ((piVar6 != (int *)0x0) &&
                 (uVar4 = (**(code **)(*piVar6 + 0x20))(), (uVar4 & 1) == 0)) {
                uVar9 = (**(code **)(*piVar6 + 0x14))();
                cVar2 = FUN_005821f0(uVar9);
                if (cVar2 != '\0') {
                  FUN_005f8390(uStack_8,uStack_4,unaff_retaddr,piVar6,param_2);
                }
              }
            }
            iVar10 = iVar10 + 1;
          } while (iVar10 < iVar3);
        }
        pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (**(code **)(param_4[0x80] + 0x10))();
        pbVar7 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 operator=((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            *)&stack0xffffff3c,pbVar7);
        if ((((*(int *)(pbVar7 + 0x14) != 0) &&
             (piVar6 = (int *)(**(code **)(*DAT_009a0320 + 0x14))(&stack0xffffff3c),
             piVar6 != (int *)0x0)) && (cVar2 = FUN_005821f0(&stack0xffffff3c), cVar2 != '\0')) &&
           (piVar6 = (int *)(**(code **)(*piVar6 + 8))(DAT_008fef94), piVar6 != (int *)0x0)) {
          (**(code **)(*piVar6 + 0xc))(uStack_8);
        }
      }
    }
  }
  else {
    pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*piVar6 + 0x1c))(auStack_a0,0);
    pbVar7 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             operator=((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)&stack0xffffff3c,pbVar7);
    iVar3 = *(int *)(pbVar7 + 0x14);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_a8);
    while (iVar3 != 0) {
      if (iStack_b0 == 0) {
        piVar8 = (int *)(**(code **)(*DAT_0097d768 + 0x44))();
      }
      else {
        piVar8 = (int *)(**(code **)(*DAT_0097d768 + 0x2c))(&stack0xffffff3c);
      }
      if ((piVar8 != (int *)0x0) && (uVar4 = (**(code **)(*piVar8 + 0x20))(), (uVar4 & 1) == 0)) {
        uVar9 = (**(code **)(*piVar8 + 0x14))();
        cVar2 = FUN_005821f0(uVar9);
        if (cVar2 != '\0') {
          FUN_005f8390(uStack_8,uStack_4,unaff_retaddr,piVar8,param_2);
        }
      }
      unaff_ESI = unaff_ESI + 1;
      pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(*piVar6 + 0x1c))(abStack_a8,unaff_ESI);
      pbVar7 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               operator=((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)&stack0xffffff3c,pbVar7);
      iVar3 = *(int *)(pbVar7 + 0x14);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_a8);
    }
  }
  iVar3 = (**(code **)(*param_4 + 0xc))();
  if ((iVar3 == DAT_008dcd14) &&
     (pbVar7 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               operator=((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)&stack0xffffff3c,
                         (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)(param_4 + 0xb7)), *(int *)(pbVar7 + 0x14) != 0)) {
    if (iStack_b0 == 0) {
      piVar6 = (int *)(**(code **)(*DAT_0097d768 + 0x44))();
    }
    else {
      piVar6 = (int *)(**(code **)(*DAT_0097d768 + 0x2c))(&stack0xffffff3c);
    }
    if ((piVar6 != (int *)0x0) && (uVar4 = (**(code **)(*piVar6 + 0x20))(), (uVar4 & 1) == 0)) {
      uVar9 = (**(code **)(*piVar6 + 0x14))();
      cVar2 = FUN_005821f0(uVar9);
      if (cVar2 != '\0') {
        FUN_005f8390(uStack_8,uStack_4,unaff_retaddr,piVar6,param_2);
      }
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xffffff3c);
  return;
}


