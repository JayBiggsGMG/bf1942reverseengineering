/*
 * Program: BF1942_r.exe
 * Function: FUN_0078ba60
 * Entry: 0078ba60
 * Naming: address-based
 */


void FUN_0078ba60(undefined4 param_1)

{
  bool bVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  undefined4 uVar6;
  int in_ECX;
  int *piVar7;
  int iVar8;
  undefined1 auStack_e0 [20];
  undefined4 uStack_cc;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_c4 [16];
  undefined4 uStack_b4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_94 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_78 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  local_8 = in_ECX;
  if (*DAT_00d16f88 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_40,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)(DAT_00c1c248 + 0x23c));
    iVar8 = 0;
    if ((undefined4 *)DAT_00d16f88[3] == (undefined4 *)0x0) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = *(int **)DAT_00d16f88[3];
    }
    if (piVar7 != (int *)DAT_00d16f88[3]) {
      do {
        iVar8 = piVar7[2];
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_94,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)(iVar8 + 0x1c));
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_78,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)(iVar8 + 0x38));
        uStack_b4 = 0x78bae6;
        pcVar3 = (char *)std::operator+(local_24,local_78);
        std::operator+(local_5c,pcVar3);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_78);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_94);
        iVar4 = FUN_00601cf4();
        if (iVar4 == 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
          break;
        }
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
        piVar7 = (int *)*piVar7;
      } while (piVar7 != (int *)DAT_00d16f88[3]);
    }
    *DAT_00d16f88 = iVar8;
  }
  else {
    if (*(int *)(DAT_00c1de90 + 0x71c) != 0) goto LAB_0078bbdb;
    pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_0078ae72();
    bVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::empty
                      (pbVar5);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    if (bVar1) goto LAB_0078bbdb;
    FUN_0078ae72();
    pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             thunk_FUN_00471ef4();
    std::operator+(local_24,pbVar5);
    uVar6 = FUN_0077c36f();
    *(undefined4 *)(DAT_00c1de90 + 0x71c) = uVar6;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
LAB_0078bbdb:
  (**(code **)(*DAT_00c4d2a8 + 0x20))();
  piVar7 = (int *)(**(code **)(*DAT_00c4d2a8 + 0x10))();
  if ((piVar7 == (int *)0x0) || (cVar2 = (**(code **)(*piVar7 + 0x28))(), cVar2 == '\0')) {
    *(undefined4 *)(DAT_00c1de90 + 0x19c) = 2;
    *(undefined1 *)(DAT_00c1de90 + 0x1a4) = 1;
    *(undefined1 *)(local_8 + 0xb6) = 1;
    *(undefined1 *)(DAT_00c1de90 + 0x1bc) = 0;
    *(undefined4 *)(*(int *)(DAT_00d07898 + 0x28) + 0x18) = 0;
    *(undefined4 *)(*(int *)(DAT_00d07898 + 0x24) + 0x14) = 0;
    *(undefined4 *)(*(int *)(DAT_00d07898 + 0x24) + 0x18) = 0;
    *(undefined4 *)(*(int *)(DAT_00d07898 + 0x1c) + 0xa8) = 0;
    *(undefined4 *)(*(int *)(DAT_00d07898 + 0x1c) + 0xa4) = 0;
    FUN_007b248b();
    FUN_007b23a9();
    *(undefined4 *)(local_8 + 0x48) = param_1;
    FUN_0077c7a9();
    (**(code **)(**(int **)(local_8 + 4) + 0x4c))();
  }
  else {
    iVar8 = *(int *)(DAT_00c1de90 + 0x6dc);
    if (iVar8 == 2) {
      iVar8 = 7 - (uint)(*(char *)(DAT_00c1de90 + 0x260) != '\0');
    }
    uStack_cc = 0x78bc3f;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_c4,"");
    FUN_00601cbf(auStack_e0,"+goToInterface %d",iVar8);
    thunk_FUN_0048ca01();
  }
  return;
}


