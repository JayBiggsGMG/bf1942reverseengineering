/*
 * Program: BF1942_r.exe
 * Function: FUN_004e005d
 * Entry: 004e005d
 * Naming: address-based
 */


void FUN_004e005d(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  int *piVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  int *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_64 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  int local_10;
  int local_c;
  undefined1 local_5;
  
  local_c = FUN_004dd55a(param_2);
  if (local_c != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_48,"BFMultiPlayer\\GameServer.cpp");
    iVar1 = FUN_006018db(2,local_48,0x107a,local_2c);
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_64,"Auth failed for connection %d Reason: %d. Closing connection",
                          param_2,param_3);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),pbVar2);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    piVar3 = (int *)FUN_004f5ca7();
    if (piVar3 != (int *)0x0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_2c,"BFMultiPlayer\\GameServer.cpp");
      local_10 = FUN_006018db(0,local_2c,0x1081,local_48);
      pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(*piVar3 + 0x18))();
      pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                               (local_10 + 0x40),"Destroying Player ");
      std::operator<<(pbVar4,pbVar2);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
      if (*(char *)((int)piVar3 + 0xa9) != '\0') {
        FUN_00514519(piVar3,0);
      }
      (**(code **)(*in_ECX + 0x70))(piVar3,0);
      FUN_004d9ad0(*(undefined2 *)(*(int *)(piVar3[0x29] + 0x68) + 4));
      (**(code **)(in_ECX[0x51] + 0x18c))(piVar3);
    }
    local_5 = (undefined1)param_2;
    FUN_004de9e0(&local_5);
    FUN_004f73f4();
    thunk_FUN_00494f3a(local_c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c,"");
    (**(code **)(*(int *)in_ECX[0x76] + 0x68))(param_2,param_3,local_2c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    FUN_004bd7a8(param_2);
  }
  return;
}


