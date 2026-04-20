/*
 * Program: BF1942_r.exe
 * Function: FUN_0089157a
 * Entry: 0089157a
 * Naming: address-based
 */


void FUN_0089157a(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  undefined4 uVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [32];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 *local_c;
  int local_8;
  
  local_18 = 0xffffffff;
  local_14 = 0;
  local_c = (undefined4 *)FUN_0088fe97();
  local_8 = 0;
  local_20 = FUN_0088fe97();
  piVar3 = *(int **)(param_1 + 4);
  local_1c = 0;
  if (piVar3 != *(int **)(param_1 + 8)) {
    do {
      if (*piVar3 != 0) {
        local_18 = *(undefined4 *)(*piVar3 + 0xec);
        local_14 = 0x3f800000;
        FUN_00890394(local_c,&local_18);
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 != *(int **)(param_1 + 8));
    puVar1 = (undefined4 *)0x0;
    if (local_8 != 0) {
      if (local_c != (undefined4 *)0x0) {
        puVar1 = (undefined4 *)*local_c;
      }
      if (puVar1 != local_c) {
        do {
          uVar4 = puVar1[2];
          FUN_007ff5c1(uVar4);
          piVar3 = (int *)FUN_00800727(uVar4);
          if (piVar3 != (int *)0x0) {
            FUN_00830e01(0,*(undefined4 *)(in_ECX + 0x214));
            iVar2 = FUN_00830e48(0,*(undefined4 *)(in_ECX + 0x214));
            if (0 < *(int *)(iVar2 + 8)) {
              (**(code **)(*piVar3 + 0x4c))(*(int *)(iVar2 + 8),*(undefined4 *)(in_ECX + 0x214));
            }
            FUN_00830e01(1,*(undefined4 *)(in_ECX + 0x214));
            iVar2 = FUN_00830e48(1,*(undefined4 *)(in_ECX + 0x214));
            if (0 < *(int *)(iVar2 + 8)) {
              (**(code **)(*piVar3 + 0x4c))(*(int *)(iVar2 + 8),*(undefined4 *)(in_ECX + 0x214));
            }
          }
          puVar1 = (undefined4 *)*puVar1;
        } while (puVar1 != local_c);
      }
      goto LAB_008916ee;
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_5c,"AIStrategic\\SAI.cpp");
  iVar2 = FUN_006018db(0,local_5c,0x803,local_40);
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),"No attack!")
  ;
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
LAB_008916ee:
  FUN_0088feaf();
  FUN_0088feaf();
  return;
}


