/*
 * Program: BF1942_r.exe
 * Function: FUN_005015e1
 * Entry: 005015e1
 * Naming: address-based
 */


void FUN_005015e1(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *in_ECX;
  int iVar4;
  undefined4 *puVar5;
  undefined4 local_84 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  int *local_c;
  int local_8;
  
  local_8 = in_ECX[0x18];
  piVar1 = (int *)param_1[0x18];
  local_c = in_ECX;
  if (local_8 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_28,".\\Engine/WorldObject/CompositeObject.inl");
    iVar2 = FUN_006018db(4,local_28,0x11c,local_44);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                    "No physicsNodeComp!");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
  }
  if (piVar1 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_44,".\\Engine/WorldObject/CompositeObject.inl");
    iVar2 = FUN_006018db(4,local_44,0x120,local_28);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                    "No physicsNodeComp!");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
  }
  else {
    (**(code **)(*piVar1 + 0x14))(local_8);
  }
  (**(code **)(*DAT_00c285cc + 0x10))(param_1);
  (**(code **)(*param_1 + 0x8c))();
  piVar1 = (int *)in_ECX[0x3c];
  if (piVar1 == (int *)0x0) {
    *(byte *)((int)in_ECX + 7) = *(byte *)((int)in_ECX + 7) | 1;
    in_ECX[0x3c] = (int)param_1;
  }
  else {
    (**(code **)(*piVar1 + 0x84))(param_1);
  }
  if ((*(byte *)(in_ECX + 1) & 8) != 0) {
    (**(code **)(*param_1 + 0x28))(0x10,0);
  }
  if ((*(byte *)((int)param_1 + 5) & 8) != 0) {
    (**(code **)(*DAT_00c3b37c + 0x104))(param_1);
  }
  (**(code **)(*param_1 + 0x28))(0,0x10000);
  puVar3 = (undefined4 *)thunk_FUN_0041d2fd();
  iVar2 = *param_1;
  puVar5 = local_84;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar5 = puVar5 + 1;
  }
  (**(code **)(iVar2 + 0x74))(local_84);
  (**(code **)(*local_c + 0x28))(0x280020,0);
  iVar2 = FUN_0057b6bd();
  piVar1 = *(int **)(iVar2 + 100);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x54))();
    (**(code **)(*piVar1 + 0x3c))();
  }
  if ((int *)param_1[0x19] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x19] + 0x54))();
  }
  return;
}


