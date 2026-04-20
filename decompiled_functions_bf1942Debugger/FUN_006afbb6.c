/*
 * Program: BF1942_r.exe
 * Function: FUN_006afbb6
 * Entry: 006afbb6
 * Naming: address-based
 */


void FUN_006afbb6(undefined4 param_1,uint param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  int in_ECX;
  char *pcVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar7;
  char *pcVar8;
  float fVar9;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  iVar4 = DAT_00c7474c;
  if ((DAT_00c7474c != 0) && (-1 < *(int *)(in_ECX + 0x20))) {
    iVar2 = FUN_006af71c(*(int *)(in_ECX + 0x20));
    if ((iVar2 != 0) && (*(int *)(in_ECX + 0x2c) != 0)) {
      uVar3 = FUN_006ae605();
      if (param_2 < uVar3) {
        piVar1 = *(int **)(in_ECX + 0x38);
        if (piVar1 != (int *)0x0) {
          *(char *)(*(int *)(*piVar1 + 0x1c) + 0x48) = (char)piVar1[2];
          FUN_007346cc(param_1,*(undefined4 *)(in_ECX + 0x3c),1.0 - *(float *)(in_ECX + 0x34),
                       param_3);
          iVar4 = DAT_00c7474c;
        }
        if (**(int **)(in_ECX + 0x2c) != 0) {
          iVar2 = *(int *)(**(int **)(in_ECX + 0x2c) + 0x1c);
          if (*(char *)(iVar4 + 0x10) != '\0') {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_20,"");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_3c,"Engine\\BoneAnimation\\AnimationStateMachine.cpp");
            iVar4 = FUN_006018db(2,local_3c,0x502,local_20);
            fVar9 = *(float *)(in_ECX + 0x30);
            pcVar8 = " frame:";
            pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )**(undefined4 **)(in_ECX + 0x2c);
            pcVar6 = " file:";
            pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                     (iVar4 + 0x40),"current updateAnimations for grp:");
            pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                               (pbVar5,param_2);
            pbVar5 = std::operator<<(pbVar5,pcVar6);
            pbVar5 = std::operator<<(pbVar5,pbVar7);
            pbVar5 = std::operator<<(pbVar5,pcVar8);
            std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,fVar9);
            FUN_00601a5c();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
          }
          *(undefined1 *)(iVar2 + 0x48) = *(undefined1 *)(*(int *)(in_ECX + 0x2c) + 8);
          FUN_007346cc(param_1,*(undefined4 *)(in_ECX + 0x30),*(undefined4 *)(in_ECX + 0x34),param_3
                      );
        }
      }
    }
  }
  return;
}


