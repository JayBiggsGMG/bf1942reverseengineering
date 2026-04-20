/*
 * Program: BF1942_r.exe
 * Function: FUN_008a4e9d
 * Entry: 008a4e9d
 * Naming: address-based
 */


undefined4
FUN_008a4e9d(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7,char *param_8,undefined4 param_9,int param_10)

{
  char cVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar7;
  char *pcVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  cVar1 = FUN_0080416c();
  if ((cVar1 != '\0') && (cVar1 = FUN_0080416c(), cVar1 != '\0')) {
    cVar1 = (**(code **)(*in_ECX + 0x10))(param_2);
    if (cVar1 == '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_20,"isVehicleUsed(vehicleId)");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"AI\\AIPathfinding.cpp");
      iVar6 = in_ECX[0xb];
      iVar2 = FUN_006018db(3,local_3c,0x6fc,local_20);
      pcVar8 = "> is not used";
      pbVar7 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
                (iVar6 + param_2 * 4);
      pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                               "Vehicle <");
      pbVar3 = std::operator<<(pbVar3,pbVar7);
      std::operator<<(pbVar3,pcVar8);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    }
    uVar4 = FUN_0089fdd6();
    uVar5 = FUN_0089fd68();
    cVar1 = (**(code **)(*in_ECX + 0x8c))(param_2,param_3);
    if ((cVar1 != '\0') && (cVar1 = (**(code **)(*in_ECX + 0x8c))(param_2,param_4), cVar1 != '\0'))
    {
      if ((char)param_9 == '\0') {
        if ((param_10 == 0) || (iVar6 = FUN_008350af(), iVar6 == 0)) {
          FUN_008d287b(uVar5,param_3,param_4,param_5,0xbf800000);
        }
        else {
          cVar1 = FUN_008dbb2a(uVar5,param_3,param_4,param_10,param_5,0x3f800000);
          if (cVar1 == '\0') {
            return 0;
          }
        }
      }
      FUN_008a3f7d(param_1);
      cVar1 = FUN_008e06aa(uVar4,param_9,param_8,param_6);
      if (cVar1 != '\0') {
        if (*param_8 == '\0') {
          FUN_008e0e88(param_7);
        }
        return 1;
      }
    }
  }
  return 0;
}


