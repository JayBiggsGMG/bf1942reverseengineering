/*
 * Program: BF1942_r.exe
 * Function: FUN_0061a304
 * Entry: 0061a304
 * Naming: address-based
 */


void FUN_0061a304(uint param_1,undefined4 param_2)

{
  int *piVar1;
  char cVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_30 [28];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (((param_1 < *(uint *)(in_ECX + 0x24cc)) && (iVar6 = FUN_00617cc5(in_ECX,param_1), iVar6 != 0))
     && (piVar1 = (int *)(iVar6 + 0x38), *piVar1 == 0)) {
    iVar7 = thunk_FUN_00494e6c(0x58);
    if (iVar7 == 0) {
      iVar7 = 0;
    }
    else {
      iVar7 = FUN_006a15f7(200);
    }
    *piVar1 = iVar7;
    local_14 = 0;
    local_10 = 200;
    local_c = 600;
    local_8 = 400;
    cVar2 = (**(code **)(*(int *)*piVar1 + 4))(&local_14);
    if (cVar2 == '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c,"res");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_30,"Engine\\Core\\Profiler.cpp");
      iVar7 = FUN_006018db(3,local_30,0x2ec,local_4c);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar7 + 0x40),
                      "Unable to set dimension!");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
    }
    uVar3 = FUN_00921ea8();
    uVar4 = FUN_00921ea8();
    uVar5 = FUN_00921ea8();
    param_1 = CONCAT13(0xff,(uint3)CONCAT11(uVar3,uVar4) << 8);
    param_1 = CONCAT31(param_1._1_3_,uVar5);
    (**(code **)(*(int *)*piVar1 + 0xc))(param_1,param_1,param_1);
    (**(code **)(*(int *)*piVar1 + 0x14))(0,0x41a00000);
    *(undefined4 *)(iVar6 + 0x3c) = param_2;
    (**(code **)(*(int *)*piVar1 + 0x2c))(1);
    (*(code *)**(undefined4 **)*piVar1)(0x3f800000);
    uVar8 = 0;
    if (DAT_00c54370 != (undefined4 *)0x0) {
      uVar8 = *DAT_00c54370;
    }
    FUN_00619974(uVar8,piVar1);
  }
  return;
}


