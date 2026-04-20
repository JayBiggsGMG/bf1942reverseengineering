/*
 * Program: BF1942_r.exe
 * Function: FUN_005e207d
 * Entry: 005e207d
 * Naming: address-based
 */


void FUN_005e207d(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  int *in_ECX;
  uint uVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  undefined4 local_8;
  
  piVar1 = param_1;
  if ((param_1 == (int *)0x0) ||
     (uVar6 = -(uint)(in_ECX != (int *)0x4) & (uint)in_ECX, param_1[0x14] != uVar6)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_40,"Engine\\WorldObjTemplLod\\LodObject.cpp");
    iVar2 = FUN_006018db(4,local_40,0xba,local_24);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                    "tried to break a non child->parent relation");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  }
  else {
    FUN_005e18a7(in_ECX[0x49],in_ECX[0x4a]);
    (**(code **)(*piVar1 + 0x28))(0x10000,0x10);
    (**(code **)(*piVar1 + 0x8c))(0);
    if ((*(byte *)((int)piVar1 + 5) & 8) != 0) {
      (**(code **)(*DAT_00c3b37c + 0xf4))(piVar1);
    }
    (**(code **)(*in_ECX + 0x28))(0x280020,0);
    FUN_005e1eca(&param_1,local_8);
    iVar2 = FUN_005e1575();
    if (iVar2 == 0) {
      *(byte *)((int)in_ECX + 7) = *(byte *)((int)in_ECX + 7) & 0xfe;
    }
    piVar3 = (int *)(**(code **)(*piVar1 + 0x24))(0xc422,0xc422);
    if (piVar3 == (int *)0x0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_24,"Engine\\WorldObjTemplLod\\LodObject.cpp");
      iVar2 = FUN_006018db(4,local_24,0xd7,local_40);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                      "No physicsNodeComp!");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    }
    else {
      (**(code **)(*piVar3 + 0x14))(0);
    }
    piVar3 = *(int **)(uVar6 + 100);
    if (piVar3 == (int *)0x0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_40,"Engine\\WorldObjTemplLod\\LodObject.cpp");
      piVar3 = (int *)in_ECX[0x13];
      iVar2 = FUN_006018db(4,local_40,0xde,local_24);
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(*piVar3 + 0x14))();
      pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                               "No parent responseComp for:");
      std::operator<<(pbVar5,pbVar4);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    }
    else {
      (**(code **)(*piVar3 + 0x54))();
      (**(code **)(*piVar3 + 0x3c))();
    }
    piVar3 = (int *)piVar1[0x19];
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x54))();
      (**(code **)(*piVar3 + 0x3c))();
    }
    (**(code **)(*DAT_00c285cc + 0xc))(piVar1);
  }
  return;
}


