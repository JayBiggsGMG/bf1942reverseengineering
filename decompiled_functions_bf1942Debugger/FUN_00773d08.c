/*
 * Program: BF1942_r.exe
 * Function: FUN_00773d08
 * Entry: 00773d08
 * Naming: address-based
 */


void FUN_00773d08(void)

{
  char cVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_74 [16];
  undefined4 uStack_64;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_60;
  char *pcStack_5c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_58;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_54;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [32];
  
  FUN_00604db6();
  pbStack_54 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x773d2b;
  pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_00772f4d();
  pbStack_54 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x773d33;
  pbStack_54 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str(pbVar2);
  pbStack_58 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0xb07f74;
  pbStack_60 = local_24;
  pcStack_5c = "%s/%s/%s";
  uStack_64 = 0x773d47;
  FUN_00601cbf();
  pbStack_54 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x1;
  pbStack_58 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_74,local_24);
  pcStack_5c = (char *)thunk_FUN_0047640c(local_40);
  pbStack_60 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x773d77;
  cVar1 = FUN_00605358();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  if (cVar1 != '\0') {
    pbStack_54 = local_40;
    pbStack_58 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x773da7;
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_008e531c();
    pbStack_54 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x773db0;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (in_ECX + 0xdc),pbVar2);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    pbStack_54 = local_40;
    pbStack_58 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x773dc7;
    FUN_00601cbf();
    pbStack_54 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x773dd2;
    FUN_00605306();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (in_ECX + 0xc));
    pbStack_58 = local_40;
    pbStack_54 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0xb8adb0;
    pcStack_5c = (char *)0x773df3;
    FUN_00601cbf();
    pbStack_54 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x773dff;
    FUN_00605306();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (in_ECX + 0x2c));
    pbStack_58 = local_40;
    pbStack_54 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0xb8ad94;
    pcStack_5c = (char *)0x773e20;
    FUN_00601cbf();
    pbStack_54 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x773e2c;
    FUN_00605306();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (in_ECX + 0x54));
    pbStack_58 = local_40;
    pbStack_54 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0xb8ad78;
    pcStack_5c = (char *)0x773e4d;
    FUN_00601cbf();
    pbStack_54 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x773e59;
    FUN_00605306();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (in_ECX + 0x7c));
    pbStack_58 = local_40;
    pbStack_54 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0xb8ad58;
    pcStack_5c = (char *)0x773e7a;
    FUN_00601cbf();
    pbStack_54 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x773e86;
    FUN_00605306();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (in_ECX + 0x9c));
    pbStack_58 = local_40;
    pbStack_54 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0xb8ad40;
    pcStack_5c = (char *)0x773eaa;
    FUN_00601cbf();
    pbStack_54 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x773eb6;
    FUN_00605306();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    pbStack_58 = local_40;
    pbStack_54 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0xb8ad1c;
    pcStack_5c = (char *)0x773ed5;
    FUN_00601cbf();
    pbStack_54 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x773ee1;
    FUN_00605306();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    pbStack_58 = local_40;
    pbStack_54 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0xb8acfc;
    pcStack_5c = (char *)0x773f00;
    FUN_00601cbf();
    pbStack_54 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x773f0c;
    FUN_00605306();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    pbStack_58 = local_40;
    pbStack_54 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0xb8acdc;
    pcStack_5c = (char *)0x773f2b;
    FUN_00601cbf();
    pbStack_54 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x773f37;
    FUN_00605306();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    pbStack_58 = local_40;
    pbStack_54 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0xb8acbc;
    pcStack_5c = (char *)0x773f56;
    FUN_00601cbf();
    pbStack_54 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x773f62;
    FUN_00605306();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    pbStack_58 = local_40;
    pbStack_54 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0xb8aca0;
    pcStack_5c = (char *)0x773f81;
    FUN_00601cbf();
    pbStack_54 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x773f8d;
    FUN_00605306();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    pbStack_58 = local_40;
    pbStack_54 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0xb8ac7c;
    pcStack_5c = (char *)0x773fac;
    FUN_00601cbf();
    pbStack_54 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x773fb8;
    FUN_00605306();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    pbStack_54 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0xb8ac58;
    pbStack_58 = local_40;
    pcStack_5c = (char *)0x773fd7;
    FUN_00601cbf();
    pbStack_54 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x773fe3;
    FUN_00605306();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (in_ECX + 0xdc));
    pbStack_58 = local_40;
    pbStack_54 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0xb8ac38;
    pcStack_5c = (char *)0x774003;
    FUN_00601cbf();
    pbStack_54 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x77400f;
    FUN_00605306();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    thunk_FUN_00604d7c();
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  FUN_00604dbc();
  return;
}


