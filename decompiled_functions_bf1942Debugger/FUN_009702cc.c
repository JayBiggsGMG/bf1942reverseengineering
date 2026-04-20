/*
 * Program: BF1942_r.exe
 * Function: FUN_009702cc
 * Entry: 009702cc
 * Naming: address-based
 */


void FUN_009702cc(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  undefined4 *puVar5;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_68 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_30 [28];
  undefined1 local_14 [4];
  int local_10;
  undefined4 *local_c;
  int *local_8;
  
  if (*(int *)(in_ECX + 8) != 0) {
    FUN_0096e71e();
    iVar2 = (**(code **)**(undefined4 **)(in_ECX + 8))
                      (*(undefined4 **)(in_ECX + 8),&DAT_00bc5bdc,&local_8);
    if (iVar2 < 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_4c,"Engine\\SfxPc\\Buffer3dData.cpp");
      iVar2 = FUN_006018db(0,local_4c,0xaf,local_30);
      uVar3 = (**(code **)**(undefined4 **)(in_ECX + 8))
                        (*(undefined4 **)(in_ECX + 8),&DAT_00bc5bdc,&local_8);
      uVar3 = FUN_004b299a(uVar3);
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_68,uVar3);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),pbVar4);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
    }
    puVar5 = (undefined4 *)0x0;
    if (*(undefined4 **)(in_ECX + 0x5c) != (undefined4 *)0x0) {
      puVar5 = (undefined4 *)**(undefined4 **)(in_ECX + 0x5c);
    }
    local_c = puVar5;
    if (puVar5 != *(undefined4 **)(in_ECX + 0x5c)) {
      do {
        piVar1 = local_8;
        iVar2 = puVar5[2];
        local_c = puVar5;
        if (iVar2 == 4) {
          (**(code **)(*local_8 + 0x4c))
                    (local_8,*(undefined4 *)(in_ECX + 0x80),*(undefined4 *)(in_ECX + 0x84),
                     *(undefined4 *)(in_ECX + 0x88),1);
LAB_009704c9:
          puVar5 = (undefined4 *)thunk_FUN_00498849(local_14,puVar5);
          puVar5 = (undefined4 *)*puVar5;
        }
        else {
          if (iVar2 == 5) {
            (**(code **)(*local_8 + 0x50))
                      (local_8,*(undefined4 *)(in_ECX + 0x8c),*(undefined4 *)(in_ECX + 0x90),
                       *(undefined4 *)(in_ECX + 0x94),1);
            goto LAB_009704c9;
          }
          if (iVar2 == 6) {
            (**(code **)(*local_8 + 0x40))(local_8,*(undefined4 *)(in_ECX + 0x98),1);
            goto LAB_009704c9;
          }
          if (iVar2 == 7) {
            (**(code **)(*local_8 + 0x44))(local_8,*(undefined4 *)(in_ECX + 0x9c),1);
            goto LAB_009704c9;
          }
          if (iVar2 == 8) {
            (**(code **)(*local_8 + 0x34))
                      (local_8,*(undefined4 *)(in_ECX + 0xa0),*(undefined4 *)(in_ECX + 0xa4),1);
            goto LAB_009704c9;
          }
          if (iVar2 == 9) {
            (**(code **)(*local_8 + 0x38))
                      (local_8,*(undefined4 *)(in_ECX + 0xa8),*(undefined4 *)(in_ECX + 0xac),
                       *(undefined4 *)(in_ECX + 0xb0),1);
            goto LAB_009704c9;
          }
          if (iVar2 == 10) {
            local_10 = *local_8;
            uVar3 = FUN_00921ea8(1);
            (**(code **)(local_10 + 0x3c))(piVar1,uVar3);
            puVar5 = local_c;
            goto LAB_009704c9;
          }
          puVar5 = (undefined4 *)*puVar5;
        }
        local_c = puVar5;
      } while (puVar5 != *(undefined4 **)(in_ECX + 0x5c));
    }
    (**(code **)(*local_8 + 8))(local_8);
  }
  return;
}


