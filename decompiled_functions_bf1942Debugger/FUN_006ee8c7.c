/*
 * Program: BF1942_r.exe
 * Function: FUN_006ee8c7
 * Entry: 006ee8c7
 * Naming: address-based
 */


void FUN_006ee8c7(void)

{
  undefined4 *puVar1;
  char cVar2;
  undefined4 uVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  int iVar5;
  int in_ECX;
  int iVar6;
  char *pcVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (*(int *)(in_ECX + 0x20) != -1) {
    puVar1 = (undefined4 *)(*(int *)(in_ECX + 0xc) + *(int *)(in_ECX + 0x20) * 0x18);
    cVar2 = (**(code **)(*(int *)*puVar1 + 0xc))();
    if (cVar2 != '\0') {
      if (*(char *)(puVar1 + 5) == '\0') {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_3c,"Engine\\IoFile\\AsyncMultiStreamer.cpp");
        iVar5 = FUN_006018db(0,local_3c,0x9b,local_20);
        pcVar7 = " was completed!";
        iVar6 = *(int *)(in_ECX + 0x20);
        pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar5 + 0x40),"Write numero ");
        pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,iVar6);
        std::operator<<(pbVar4,pcVar7);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
        uVar3 = (**(code **)(**(int **)(in_ECX + 0x18) + 0x34))(*puVar1);
      }
      else {
        uVar3 = (**(code **)(**(int **)(in_ECX + 0x18) + 0x2c))(*puVar1);
      }
      puVar1[4] = uVar3;
      *(int *)(in_ECX + 0x20) = *(int *)(in_ECX + 0x20) + 1;
      iVar6 = *(int *)(in_ECX + 0x20);
      iVar5 = FUN_006ee41e();
      if (iVar6 < iVar5) {
        FUN_006ee9bd(iVar6);
      }
      else {
        *(undefined4 *)(in_ECX + 0x20) = 0xffffffff;
      }
    }
  }
  return;
}


