/*
 * Program: BF1942_r.exe
 * Function: FUN_00659a19
 * Entry: 00659a19
 * Naming: address-based
 */


/* WARNING: Removing unreachable block (ram,0x00659a7a) */

undefined4 FUN_00659a19(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  char *pcVar5;
  int iVar6;
  int *in_ECX;
  int *piVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  cVar1 = (**(code **)(*in_ECX + 0x90))(param_1);
  if (((cVar1 == '\0') || (cVar1 = (**(code **)(*in_ECX + 0x94))(param_1), cVar1 == '\0')) ||
     (cVar1 = (**(code **)(*in_ECX + 0x98))(param_1), cVar1 == '\0')) {
    uVar2 = 0;
  }
  else {
    if (8 < (uint)in_ECX[5]) {
      FUN_006bac28();
      if ((char)in_ECX[0x32] != '\0') {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_20,"c:\\sandbox\\bf1942-head\\engine\\geombase\\StandardMeshBase.inl");
        iVar6 = FUN_006018db(2,local_20,0x1a1,local_3c);
        pcVar5 = " GeometryTemplate but .sm file doesn\'t support it ";
        pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (in_ECX + 0x12);
        pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar6 + 0x40),"Shadow has been set by ");
        pbVar3 = std::operator<<(pbVar3,pbVar4);
        std::operator<<(pbVar3,pcVar5);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      }
      cVar1 = (**(code **)(*in_ECX + 0xa8))(param_1);
      if (cVar1 == '\0') {
        return 0;
      }
    }
    if ((char)in_ECX[0x40] != '\0') {
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         (local_58,"Texture/ObjectLightmaps/");
      pcVar5 = (char *)std::operator+(local_3c,pbVar4);
      std::operator+(local_20,pcVar5);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
      cVar1 = (**(code **)(*DAT_00c4d2a0 + 0x10))(local_20);
      if (cVar1 != '\0') {
        iVar6 = (**(code **)(*DAT_00c549c8 + 0x10))(local_20);
        piVar7 = in_ECX + 99;
        if ((int *)*piVar7 != (int *)0x0) {
          (**(code **)(*(int *)*piVar7 + 4))();
          *piVar7 = 0;
        }
        *piVar7 = iVar6;
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    }
    uVar2 = 1;
  }
  return uVar2;
}


