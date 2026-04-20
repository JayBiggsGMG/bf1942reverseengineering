/*
 * Program: BF1942_r.exe
 * Function: FUN_00740df7
 * Entry: 00740df7
 * Naming: address-based
 */


int * FUN_00740df7(uint param_1)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar7;
  int *in_ECX;
  int *piStack0000000c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_60 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  int *local_c;
  char local_5;
  
  if (((char)in_ECX[7] == '\0') || ((int *)*in_ECX == (int *)0x0)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_28,"Engine\\RendDX8\\DX8BlockManager.cpp");
    iVar5 = FUN_006018db(2,local_28,0x143,local_44);
    pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_60,"CreateIndexBlock(): No beginBlockCluster() was called....");
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),pbVar7);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
  }
  else {
    local_5 = '\0';
    piVar3 = (int *)(**(code **)(*(int *)*in_ECX + 8))(1100000);
    if (((piVar3 != (int *)0x0) &&
        (local_c = piVar3, piVar4 = (int *)(**(code **)(*piVar3 + 0x1e8))(), piVar4 != (int *)0x0))
       && (iVar5 = (**(code **)(*piVar4 + 8))(0x10c8f4), iVar5 != 0)) {
      piStack0000000c = (int *)(**(code **)(*(int *)in_ECX[5] + 0x58))(piVar4);
      if (piStack0000000c == (int *)0x0) {
        iVar1 = *piVar3;
        uVar6 = (**(code **)(*piVar4 + 0x24))();
        (**(code **)(*piVar4 + 0x28))(uVar6);
        piStack0000000c = (int *)(**(code **)(iVar1 + 0x1e0))();
        local_5 = '\x01';
      }
      cVar2 = (**(code **)(*piStack0000000c + 0x30))(piVar4);
      if (cVar2 != '\0') {
        if ((param_1 & 2) != 0) {
          (**(code **)(*(int *)in_ECX[5] + 0x5c))(0);
        }
        if (local_5 != '\0') {
          (**(code **)(*(int *)in_ECX[5] + 0x68))(piStack0000000c);
        }
        (**(code **)(*(int *)in_ECX[5] + 0x40))(iVar5);
        if ((param_1 & 5) == 0) {
          return piVar4;
        }
        *(undefined1 *)(in_ECX + 0x1a) = 1;
        return piVar4;
      }
      if (local_5 != '\0') {
        (**(code **)(*piStack0000000c + 4))();
      }
      (**(code **)(*piVar4 + 4))();
    }
  }
  return (int *)0x0;
}


