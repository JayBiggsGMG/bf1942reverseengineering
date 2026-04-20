/*
 * Program: BF1942_r.exe
 * Function: FUN_0050dda7
 * Entry: 0050dda7
 * Naming: address-based
 */


void FUN_0050dda7(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar6;
  int iVar7;
  int *in_ECX;
  undefined4 *puVar8;
  char *pcVar9;
  char *pcVar10;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_64 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  int local_10;
  int local_c;
  int local_8;
  
  local_10 = (**(code **)(*DAT_00c285dc + 0x2c))();
  if (*(int *)(DAT_00c1c248 + 0xa1c) != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_2c,"roundInit");
    thunk_FUN_00425b6f(local_2c,0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_2c,"tickets_team1");
    iVar2 = (**(code **)(*DAT_00c24f28 + 0x10))(1);
    thunk_FUN_00424f53(local_2c,*(undefined4 *)(iVar2 + 0x48));
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_2c,"tickets_team2");
    iVar2 = (**(code **)(*DAT_00c24f28 + 0x10))(1);
    thunk_FUN_00424f53(local_2c,*(undefined4 *)(iVar2 + 0x48));
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    thunk_FUN_00424cfc();
  }
  if ((char)in_ECX[0x185] != '\0') {
    if ((((char)in_ECX[0x1b] != '\0') && ((char)in_ECX[0x157] != '\0')) && (in_ECX[6] < in_ECX[7]))
    {
      do {
        piVar4 = DAT_00d34a3c;
        local_8 = (**(code **)(*DAT_00d349e0 + 4))();
        iVar2 = (**(code **)(*piVar4 + 4))();
        if (local_8 == iVar2) break;
        local_8 = (**(code **)(*DAT_00c285dc + 0x60))(in_ECX[0xe1],in_ECX[0xe2]);
        (**(code **)(*in_ECX + 0xf0))(local_2c,local_8);
        uVar3 = (**(code **)(*in_ECX + 0x138))(local_2c,local_8);
        piVar4 = (int *)(**(code **)(*DAT_00c285dc + 0x18))(uVar3);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_64,"BFMultiPlayer\\ServerGameLogic.cpp");
        local_c = FUN_006018db(0,local_64,0xa5a,local_48);
        iVar2 = in_ECX[7];
        pcVar10 = " ";
        iVar7 = in_ECX[6];
        pcVar9 = " ";
        pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (**(code **)(*piVar4 + 0x18))();
        pbVar6 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (local_c + 0x40),"XXKKXX: Auto spawned bot ");
        pbVar6 = std::operator<<(pbVar6,pbVar5);
        pbVar6 = std::operator<<(pbVar6,pcVar9);
        pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,iVar7);
        pbVar6 = std::operator<<(pbVar6,pcVar10);
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,iVar2);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
        (**(code **)(*DAT_00d23874 + 0xc))(piVar4,local_8,local_2c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
      } while (in_ECX[6] < in_ECX[7]);
    }
    iVar2 = local_10;
    if ((char)in_ECX[0xa6] == '\x01') {
      puVar1 = *(undefined4 **)(local_10 + 4);
      if (puVar1 == (undefined4 *)0x0) {
        puVar8 = (undefined4 *)0x0;
      }
      else {
        puVar8 = (undefined4 *)*puVar1;
      }
      if (puVar8 != puVar1) {
        do {
          iVar7 = thunk_FUN_004204e0();
          if (((iVar7 != 0) && (*(int *)(iVar7 + 0xc4) != 0)) && (*(char *)(iVar7 + 0xa9) == '\0'))
          {
            (**(code **)(*in_ECX + 0x148))(iVar7);
          }
          puVar8 = (undefined4 *)*puVar8;
        } while (puVar8 != *(undefined4 **)(iVar2 + 4));
      }
    }
  }
  return;
}


