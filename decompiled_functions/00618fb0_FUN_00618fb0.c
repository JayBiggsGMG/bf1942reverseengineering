// Function: FUN_00618fb0
// Address: 00618fb0


void __fastcall FUN_00618fb0(int *param_1)

{
  int *piVar1;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [12];
  undefined1 auStack_2c [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_28 [8];
  undefined1 auStack_20 [32];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  piVar1 = (int *)(**(code **)(*param_1 + 8))(DAT_008dcba8);
  iVar2 = (**(code **)(*param_1 + 0xc))();
  piVar4 = (int *)0x0;
  if (iVar2 == DAT_008dcd54) {
    piVar4 = param_1;
  }
  if (piVar1 == (int *)0x0) {
    iVar2 = (**(code **)(*param_1 + 0xc))();
    if (iVar2 == DAT_008dcd54) {
      iVar6 = 0;
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(piVar4[0x79] + 0x1c))(abStack_28,0);
      pbVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               operator=((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)&stack0xffffffbc,pbVar3);
      iVar2 = *(int *)(pbVar3 + 0x14);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_28);
      while (iVar2 != 0) {
        piVar1 = (int *)(**(code **)(*DAT_0097d768 + 0x2c))(&stack0xffffffbc);
        if (piVar1 != (int *)0x0) {
          FUN_00618fb0();
          uVar5 = (**(code **)(*piVar1 + 0x20))();
          if ((((uVar5 & 1) == 0) && (iVar2 = (**(code **)(*piVar1 + 0xc))(), iVar2 != DAT_008dccd4)
              ) && (iVar2 = (**(code **)(*piVar1 + 0xc))(), iVar2 != DAT_008dccb4)) {
            (**(code **)(*DAT_0097d768 + 0x34))(piVar1);
          }
        }
        iVar6 = iVar6 + 1;
        pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (**(code **)(piVar4[0x79] + 0x1c))(auStack_2c,iVar6);
        pbVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 operator=((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            *)&stack0xffffffbc,pbVar3);
        iVar2 = *(int *)(pbVar3 + 0x14);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_28);
      }
    }
  }
  else {
    iVar6 = 0;
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*piVar1 + 0x1c))(auStack_20,0);
    pbVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             operator=((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)&stack0xffffffbc,pbVar3);
    iVar2 = *(int *)(pbVar3 + 0x14);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_28);
    if (iVar2 != 0) {
      do {
        piVar4 = (int *)(**(code **)(*DAT_0097d768 + 0x2c))(&stack0xffffffbc);
        if (piVar4 != (int *)0x0) {
          FUN_00618fb0();
          uVar5 = (**(code **)(*piVar4 + 0x20))();
          if ((((uVar5 & 1) == 0) && (iVar2 = (**(code **)(*piVar4 + 0xc))(), iVar2 != DAT_008dccd4)
              ) && (iVar2 = (**(code **)(*piVar4 + 0xc))(), iVar2 != DAT_008dccb4)) {
            (**(code **)(*DAT_0097d768 + 0x34))(piVar4);
          }
        }
        iVar6 = iVar6 + 1;
        pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (**(code **)(*piVar1 + 0x1c))(auStack_2c,iVar6);
        pbVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 operator=((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            *)&stack0xffffffbc,pbVar3);
        iVar2 = *(int *)(pbVar3 + 0x14);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_28);
      } while (iVar2 != 0);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xffffffbc);
      return;
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xffffffbc);
  return;
}


