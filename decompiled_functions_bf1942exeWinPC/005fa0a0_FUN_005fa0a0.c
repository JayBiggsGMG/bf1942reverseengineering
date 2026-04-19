// Function: FUN_005fa0a0
// Address: 005fa0a0


undefined4
FUN_005fa0a0(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1)

{
  char cVar1;
  int *piVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined1 local_69 [5];
  undefined4 auStack_64 [3];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [32];
  
  FUN_0061cc80(local_69,0xbc3);
  piVar2 = (int *)(**(code **)(*DAT_0097d768 + 0x2c))(param_1);
  if (piVar2 == (int *)0x0) {
    FUN_0059bd30();
    FUN_0045bb60(auStack_64[0]);
    return 0;
  }
  pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           (**(code **)(*piVar2 + 0x14))();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_3c,pbVar3);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_58,"SavedObjects");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::append
            (abStack_58,"/");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::append
            (abStack_58,param_1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::append
            (abStack_58,"/");
  uVar4 = (**(code **)(*piVar2 + 0x20))();
  if ((uVar4 & 1) != 0) {
    uVar5 = (**(code **)(*piVar2 + 0x14))();
    cVar1 = FUN_005821f0(uVar5);
    if (cVar1 != '\0') {
      FUN_00583840();
      FUN_00583840();
      FUN_00583840();
      uVar8 = 0;
      uVar7 = 2;
      uVar6 = 0;
      uVar5 = std::operator+(abStack_20,(char *)abStack_58);
      cVar1 = FUN_00583a20(uVar5,uVar6,uVar7,uVar8);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
      if (cVar1 != '\0') {
        uVar8 = 0;
        uVar7 = 2;
        uVar6 = 0;
        uVar5 = std::operator+(abStack_20,(char *)abStack_58);
        cVar1 = FUN_00583a20(uVar5,uVar6,uVar7,uVar8);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
        if (cVar1 != '\0') {
          uVar8 = 0;
          uVar7 = 2;
          uVar6 = 0;
          uVar5 = std::operator+(abStack_20,(char *)abStack_58);
          cVar1 = FUN_00583a20(uVar5,uVar6,uVar7,uVar8);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
          if (cVar1 != '\0') {
            puVar9 = auStack_64;
            uVar5 = FUN_00474ca0(piVar2,puVar9);
            uVar6 = FUN_00474ca0(uVar5);
            uVar7 = FUN_00474ca0(uVar6);
            FUN_005f8390(uVar7,uVar6,uVar5,piVar2,puVar9);
            FUN_00583870();
            FUN_00583870();
            FUN_00583870();
            FUN_00583850();
            FUN_00583850();
            FUN_00583850();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_58);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_3c);
            FUN_005824f0();
            return 1;
          }
        }
        FUN_00583850();
        FUN_00583850();
        FUN_00583850();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_58);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_3c);
        FUN_005824f0();
        return 0;
      }
      FUN_00583850();
      FUN_00583850();
      FUN_00583850();
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_58);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_3c);
  FUN_0059bd30();
  FUN_0045bb60(auStack_64[0]);
  return 0;
}


