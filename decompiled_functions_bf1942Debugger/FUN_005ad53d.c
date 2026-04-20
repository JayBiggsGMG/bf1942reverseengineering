/*
 * Program: BF1942_r.exe
 * Function: FUN_005ad53d
 * Entry: 005ad53d
 * Naming: address-based
 */


void FUN_005ad53d(int *param_1)

{
  int *piVar1;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  int iVar6;
  int in_ECX;
  int *piVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_140 [4];
  undefined4 uStack_13c;
  char *pcVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (DAT_00c4c369 == '\0') {
    if (*(undefined4 **)(in_ECX + 0x110) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(in_ECX + 0x110))();
    }
    if (*(int *)(DAT_00c1c248 + 0x128) != 0) {
      iVar2 = (**(code **)(*param_1 + 0xc))();
      if (iVar2 == 0x9493) {
        pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (**(code **)(*param_1 + 0x14))();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_140,pbVar3);
        thunk_FUN_00496df3(local_3c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_58,"Engine\\WorldObjTemplBase\\SimpleObject.cpp");
        iVar2 = FUN_006018db();
        pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (**(code **)(*param_1 + 0x14))();
        pcVar8 = " for: ";
        pbVar3 = local_3c;
        uStack_13c = 0x5ad613;
        pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar2 + 0x40),"Setting language: ");
        pbVar5 = std::operator<<(pbVar5,pbVar3);
        pbVar5 = std::operator<<(pbVar5,pcVar8);
        std::operator<<(pbVar5,pbVar4);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_20,"Language");
        FUN_0090dd4d();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      }
    }
    if (DAT_00c4c368 != '\0') {
      FUN_005c585e();
    }
    iVar2 = FUN_005c535d();
    if (*(int *)(iVar2 + 8) != 0) {
      iVar6 = FUN_005fccda();
      *(int *)(in_ECX + 0x110) = iVar6;
      if (iVar6 != 0) {
        piVar1 = *(int **)(iVar2 + 4);
        if ((piVar1 != (int *)0x0) && (piVar7 = (int *)*piVar1, piVar7 != piVar1)) {
          do {
            (**(code **)(**(int **)(in_ECX + 0x110) + 4))();
            piVar7 = (int *)*piVar7;
          } while (piVar7 != (int *)*(int *)(iVar2 + 4));
        }
        (**(code **)(**(int **)(in_ECX + 0x110) + 0x20))();
        (**(code **)(**(int **)(in_ECX + 0x110) + 0x10))();
      }
    }
  }
  return;
}


