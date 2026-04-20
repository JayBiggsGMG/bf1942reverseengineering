/*
 * Program: BF1942_r.exe
 * Function: FUN_00578cfc
 * Entry: 00578cfc
 * Naming: address-based
 */


void FUN_00578cfc(undefined4 *param_1,undefined4 param_2,int param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int in_ECX;
  uint uVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_2c,"Engine\\WorldObject\\ObjectManager.cpp");
  iVar1 = FUN_006018db(4,local_2c,0x5f3,local_48);
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                  "staticCuller doesn\'t support this, Do not use it. Ask MatsD about it");
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
  local_10 = *param_1;
  local_c = param_1[1];
  local_8 = param_1[2];
  (**(code **)(**(int **)(in_ECX + 0x10) + 0x3c))(&local_10,param_2,param_3,param_4);
  local_10 = *param_1;
  local_c = param_1[1];
  local_8 = param_1[2];
  (**(code **)(**(int **)(in_ECX + 8) + 0x3c))(&local_10,param_2,param_3,param_4);
  if ((param_4 != (int *)0x0) && (uVar2 = (**(code **)(*param_4 + 4))(), (uVar2 & 0x2000000) != 0))
  {
    return;
  }
  uVar2 = thunk_FUN_0049cdff();
  uVar4 = 0;
  if (uVar2 != 0) {
    do {
      if ((((*(byte *)(*(int *)(*(int *)(param_3 + 4) + uVar4 * 4) + 7) & 1) != 0) &&
          (piVar3 = (int *)thunk_FUN_00420276(), piVar3 != (int *)0x0)) &&
         (iVar1 = (**(code **)(*piVar3 + 0x78))(), iVar1 != 0)) {
        FUN_005786e8(param_4);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar2);
  }
  return;
}


