// Function: FUN_00468740
// Address: 00468740


void __fastcall FUN_00468740(int param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_8c [16];
  undefined4 uStack_7c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_78;
  char *pcStack_74;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_70;
  char *pcStack_6c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  if (*(char *)(param_1 + 0x150) == '\0') {
    FUN_00583840();
    iVar2 = FUN_0069b790();
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      pcStack_6c = (char *)(iVar2 + 4);
    }
    else {
      pcStack_6c = *(char **)(iVar2 + 4);
    }
    pbStack_70 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x8d2f00;
    pbStack_78 = local_38;
    pcStack_74 = "%s/%s/%s";
    uStack_7c = 0x468792;
    FUN_00580eb0();
    pcStack_6c = (char *)0x1;
    pbStack_70 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0
    ;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_8c,local_38);
    pcStack_74 = (char *)FUN_00445c40(local_54);
    pbStack_78 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x4687c5;
    cVar1 = FUN_00583a20();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
    if (cVar1 != '\0') {
      if (*(undefined4 **)(param_1 + 0x148) == (undefined4 *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)**(undefined4 **)(param_1 + 0x148);
      }
      if (piVar3 != *(int **)(param_1 + 0x148)) {
        do {
          pcStack_6c = (char *)0x468801;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_54,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                               *)(piVar3 + 2));
          pbStack_70 = local_1c;
          pcStack_6c = "game.addPlayerToBuddyListByName \"%s\"\n";
          pcStack_74 = (char *)0x468820;
          FUN_00580eb0();
          pcStack_6c = (char *)0x46882d;
          FUN_005839f0();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
          piVar3 = (int *)*piVar3;
        } while (piVar3 != (int *)*(int *)(param_1 + 0x148));
      }
      FUN_00583870();
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
    FUN_00583850();
  }
  return;
}


