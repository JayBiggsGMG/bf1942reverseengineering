/*
 * Program: BF1942_r.exe
 * Function: FUN_0051f6cf
 * Entry: 0051f6cf
 * Naming: address-based
 */


void FUN_0051f6cf(void)

{
  int *piVar1;
  char *pcVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  undefined4 uVar4;
  int iVar5;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar6;
  int *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_dc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_c0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_88 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_6c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_50 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_34 [28];
  int *local_18;
  int *local_14;
  int local_10;
  int *local_c;
  char local_5;
  
  local_18 = in_ECX + 0x17f;
  piVar1 = (int *)0x0;
  if ((undefined4 *)in_ECX[0x180] != (undefined4 *)0x0) {
    piVar1 = *(int **)in_ECX[0x180];
  }
  local_c = piVar1;
  if (piVar1 != (int *)in_ECX[0x180]) {
    do {
      local_c = piVar1;
      local_10 = FUN_004dd55a(piVar1[2]);
      if (local_10 != 0) {
        pcVar2 = (char *)FUN_004cf14c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_6c,pcVar2);
        local_5 = (**(code **)(in_ECX[0x51] + 0x274))(local_6c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
        local_14 = (int *)FUN_004f5ca7();
        if (local_14 != (int *)0x0) {
          iVar5 = in_ECX[0x51];
          pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (**(code **)(*local_14 + 0x18))(0,1);
          pcVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                   ::c_str(pbVar3);
          uVar4 = FUN_00601cbf(local_dc,"Player %s was kicked from the server.\n",pcVar2);
          (**(code **)(iVar5 + 0x178))(0xffffffff,uVar4);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc);
          piVar1 = local_14;
          if (*(char *)((int)local_14 + 0xa9) != '\0') {
            FUN_00514519(local_14,0);
          }
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          operator=(local_34,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              *)(piVar1 + 0x7f));
          (**(code **)(*in_ECX + 0x70))(piVar1,0);
          FUN_004d9ad0(*(undefined2 *)(*(int *)(piVar1[0x29] + 0x68) + 4));
          (**(code **)(in_ECX[0x51] + 0x18c))(piVar1);
        }
        if (local_5 == '\0') {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a4,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_c0,"BFMultiPlayer\\serverAdmin.cpp");
          iVar5 = FUN_006018db(2,local_c0,0xb5,local_a4);
          pcVar2 = "\"";
          pbVar3 = local_34;
          pbVar6 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                   (iVar5 + 0x40),"about to kick player with message: \"");
          pbVar6 = std::operator<<(pbVar6,pbVar3);
          std::operator<<(pbVar6,pcVar2);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_c0);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a4);
          uVar4 = 0x15;
        }
        else {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_88,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_50,"BFMultiPlayer\\serverAdmin.cpp");
          iVar5 = FUN_006018db(2,local_50,0xb2,local_88);
          pcVar2 = "\"";
          pbVar3 = local_34;
          pbVar6 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                   (iVar5 + 0x40),"about to kick player (ban msg) with message: \"")
          ;
          pbVar6 = std::operator<<(pbVar6,pbVar3);
          std::operator<<(pbVar6,pcVar2);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_88);
          uVar4 = 0x16;
        }
        FUN_004dff71(*(undefined4 *)(local_10 + 0x88),uVar4,local_34);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c);
        piVar1 = local_c;
      }
      piVar1 = (int *)*piVar1;
      local_c = piVar1;
    } while (piVar1 != (int *)in_ECX[0x180]);
  }
  FUN_004d7329();
  return;
}


