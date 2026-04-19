// Function: FUN_0044e1b0
// Address: 0044e1b0


void FUN_0044e1b0(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  char *pcVar5;
  uint uVar6;
  char *pcVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_d8 [20];
  undefined4 uStack_c4;
  undefined4 *puStack_9c;
  undefined4 auStack_94 [7];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_78 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_24 [36];
  
  if ((DAT_0095f8d4 != (int *)0x0) &&
     (piVar2 = (int *)(**(code **)(*DAT_0095f8d4 + 8))(), piVar2 != (int *)0x0)) {
    iVar3 = FUN_0045baf0();
    if (iVar3 != 0) {
      *(int *)iVar3 = iVar3;
    }
    if ((int *)(iVar3 + 4) != (int *)0x0) {
      *(int *)(iVar3 + 4) = iVar3;
    }
    auStack_94[0] = 0;
    cVar1 = (**(code **)(*piVar2 + 0x250))();
    if (cVar1 != '\0') {
      FUN_00583840();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_d8,"Settings/banlist.con");
      FUN_00445c40(auStack_94);
      uStack_c4 = 0x44e250;
      cVar1 = FUN_00583a20();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 auStack_94);
      if (cVar1 == '\0') {
        FUN_00583850();
        FUN_0044e040();
        return;
      }
      if (puStack_9c == (undefined4 *)0x0) {
        puVar4 = (undefined4 *)0x0;
      }
      else {
        puVar4 = (undefined4 *)*puStack_9c;
      }
      for (; puVar4 != puStack_9c; puVar4 = (undefined4 *)*puVar4) {
        pcVar7 = "key:";
        do {
          pcVar5 = pcVar7;
          pcVar7 = pcVar5 + 1;
        } while (*pcVar5 != '\0');
        uVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                find((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )(puVar4 + 2),"key:",0,(uint)(pcVar5 + -0x8d2d88));
        if (uVar6 == 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )auStack_94,"admin.addKeyToBanList ");
          FUN_005839f0();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )auStack_94);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::substr
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )(puVar4 + 2),(uint)abStack_78,4);
          FUN_005839f0();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_78);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_40,"\n");
          FUN_005839f0();
          this = abStack_40;
        }
        else {
          uStack_c4 = 0x44e352;
          pcVar7 = (char *)std::operator+((char *)abStack_24,
                                          (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                           *)"admin.addAddressToBanList ");
          std::operator+(abStack_5c,pcVar7);
          FUN_005839f0();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_5c);
          this = abStack_24;
        }
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(this);
      }
      FUN_00583870();
      FUN_00583850();
    }
    FUN_00478870();
    FUN_0045bb60();
  }
  return;
}


