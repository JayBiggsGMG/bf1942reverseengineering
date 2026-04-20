/*
 * Program: BF1942_r.exe
 * Function: FUN_0090e688
 * Entry: 0090e688
 * Naming: address-based
 */


undefined1 FUN_0090e688(void)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_d0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_b4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_98 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_7c [20];
  char local_68 [20];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  undefined1 local_1c [12];
  int local_10;
  char local_c;
  undefined1 local_5;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_98);
  FUN_009136e8(local_98);
  uVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::size
                    (local_38);
  if (uVar2 != 0) {
    if (DAT_00bff828 == -1) {
      bVar1 = std::operator==(local_38,"#beginMap");
      if (bVar1) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_b4);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
        FUN_009136e8(local_54);
        local_1c[0] = local_5;
        thunk_FUN_0047eb3a();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_7c,local_b4);
        FUN_0090e088(local_1c);
        FUN_0090e5aa(&local_10,local_7c);
        thunk_FUN_00484a08();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7c);
        uVar4 = 1;
        if (local_c == '\x01') {
          DAT_00d3add4 = local_10 + 0x28;
        }
        else {
          DAT_00d3add4 = 0;
        }
        DAT_00bff828 = 0;
        thunk_FUN_00484a08();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_b4);
      }
      else {
        uVar4 = 0;
      }
      goto LAB_0090e831;
    }
    bVar1 = std::operator==(local_38,"#endMap");
    if (bVar1) {
      DAT_00bff828 = -1;
      DAT_00d3add4 = 0;
    }
    else if (DAT_00d3add4 != 0) {
      _itoa(DAT_00bff828,local_68,10);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_54,local_68);
      uVar3 = thunk_FUN_004737ac(local_38,local_54);
      thunk_FUN_0047ff12(&local_10,uVar3);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_b4);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_d0);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
      DAT_00bff828 = DAT_00bff828 + 1;
    }
  }
  uVar4 = 1;
LAB_0090e831:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_98);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  return uVar4;
}


