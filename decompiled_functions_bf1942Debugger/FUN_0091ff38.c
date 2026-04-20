/*
 * Program: BF1942_r.exe
 * Function: FUN_0091ff38
 * Entry: 0091ff38
 * Naming: address-based
 */


int * FUN_0091ff38(int *param_1,undefined4 param_2)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [32];
  
  piVar1 = param_1;
  piVar3 = (int *)FUN_00920c72();
  (**(code **)(*piVar3 + 4))(param_1[1],param_1[2]);
  (**(code **)(*piVar3 + 0x18))((char)param_1[5]);
  uVar8 = 0;
  iVar4 = thunk_FUN_00473733();
  if (iVar4 != 0) {
    do {
      cVar2 = (**(code **)(*piVar3 + 0x10))(uVar8,*(undefined4 *)(param_1[7] + uVar8 * 4));
      if (cVar2 == '\0') {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_40,"false");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_24,"BFSoundEngine\\SoundEffect.cpp");
        iVar5 = FUN_006018db(3,local_24,0x51,local_40);
        iVar4 = *param_1;
        this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                               "To many parameters for envelope: ");
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,iVar4);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
      }
      uVar8 = uVar8 + 1;
      uVar6 = thunk_FUN_00473733();
    } while (uVar8 < uVar6);
  }
  param_1 = (int *)0x0;
  iVar4 = FUN_0091b5ba();
  if (iVar4 != 0) {
    do {
      iVar4 = *piVar3;
      uVar7 = FUN_0091ff38(*(undefined4 *)(piVar1[0xb] + (int)param_1 * 4),param_2);
      (**(code **)(iVar4 + 0xc))(param_1,uVar7);
      param_1 = (int *)((int)param_1 + 1);
      uVar8 = FUN_0091b5ba();
    } while (param_1 < uVar8);
  }
  return piVar3;
}


