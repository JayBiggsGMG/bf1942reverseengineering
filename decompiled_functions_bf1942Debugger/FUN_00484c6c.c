/*
 * Program: BF1942_r.exe
 * Function: FUN_00484c6c
 * Entry: 00484c6c
 * Naming: address-based
 */


void FUN_00484c6c(void)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  char *pcVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  undefined4 *puVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_dc [20];
  undefined4 uStack_c8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_84 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_68 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_30 [32];
  undefined4 *local_10;
  undefined4 local_c;
  
  if ((DAT_00c06104 != (int *)0x0) &&
     (piVar2 = (int *)(**(code **)(*DAT_00c06104 + 8))(), piVar2 != (int *)0x0)) {
    local_10 = (undefined4 *)thunk_FUN_0047b0c1();
    local_c = 0;
    cVar1 = (**(code **)(*piVar2 + 0x250))();
    if (cVar1 != '\0') {
      FUN_00604db6();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_dc,"Settings/banlist.con");
      thunk_FUN_0047640c(local_30);
      uStack_c8 = 0x484cf5;
      cVar1 = FUN_00605358();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
      if (cVar1 != '\0') {
        if (local_10 == (undefined4 *)0x0) {
          puVar5 = (undefined4 *)0x0;
        }
        else {
          puVar5 = (undefined4 *)*local_10;
        }
        if (puVar5 != local_10) {
          do {
            uVar3 = std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    find((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)(puVar5 + 2),"key:",0);
            if (uVar3 == 0) {
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_30,"admin.addKeyToBanList ");
              FUN_00605306();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_30);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              substr((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )(puVar5 + 2),(uint)local_4c,4);
              FUN_00605306();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_4c);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_84,"\n");
              FUN_00605306();
              this = local_84;
            }
            else {
              uStack_c8 = 0x484dad;
              pcVar4 = (char *)std::operator+((char *)local_a0,
                                              (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                               *)"admin.addAddressToBanList ");
              std::operator+(local_68,pcVar4);
              FUN_00605306();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_68);
              this = local_a0;
            }
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(this);
            puVar5 = (undefined4 *)*puVar5;
          } while (puVar5 != local_10);
        }
        thunk_FUN_00604d7c();
      }
      FUN_00604dbc();
    }
    thunk_FUN_004838e0();
  }
  return;
}


