/*
 * Program: BF1942_r.exe
 * Function: FUN_006b08eb
 * Entry: 006b08eb
 * Naming: address-based
 */


void FUN_006b08eb(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1,float param_2,float param_3)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar2;
  int iVar3;
  uint uVar4;
  int in_ECX;
  uint uVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  iVar1 = FUN_006b0827(param_1,1);
  if (iVar1 < 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"Engine\\BoneAnimation\\AnimationStateMachine.cpp");
    iVar1 = FUN_006018db(2,local_3c,0x19c,local_20);
    pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                             "setAnimationSpeed state not found:");
    std::operator<<(pbVar2,param_1);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  else {
    iVar1 = *(int *)(*(int *)(in_ECX + 0x18) + iVar1 * 4);
    *(undefined1 *)(iVar1 + 5) = 1;
    uVar5 = 0;
    iVar3 = FUN_006ae605();
    if (iVar3 != 0) {
      do {
        if (uVar5 == 0) {
          if (param_2 != 4711.0) {
            *(float *)(*(int *)(iVar1 + 0x150) + 4) = param_2;
            goto LAB_006b09b5;
          }
        }
        else {
LAB_006b09b5:
          if ((uVar5 == 1) && (param_3 != 4711.0)) {
            *(float *)(*(int *)(iVar1 + 0x150) + 0x10) = param_3;
          }
        }
        uVar5 = uVar5 + 1;
        uVar4 = FUN_006ae605();
      } while (uVar5 < uVar4);
    }
  }
  return;
}


