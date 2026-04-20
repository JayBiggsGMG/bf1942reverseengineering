/*
 * Program: BF1942_r.exe
 * Function: FUN_00582770
 * Entry: 00582770
 * Naming: address-based
 */


void FUN_00582770(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (param_1 != (int *)0x0) {
    piVar1 = (int *)param_1[0x14];
    if (piVar1 == in_ECX) {
      iVar2 = FUN_0057b6bd();
      piVar1 = *(int **)(iVar2 + 100);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x54))();
        (**(code **)(*piVar1 + 0x3c))();
      }
      if ((int *)param_1[0x19] != (int *)0x0) {
        (**(code **)(*(int *)param_1[0x19] + 0x54))();
      }
      if ((int *)param_1[0x18] == (int *)0x0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_3c,".\\Engine/WorldObject/CompositeObject.inl");
        iVar2 = FUN_006018db(4,local_3c,0x164,local_20);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                        "No physicsNodeComp!");
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      }
      else {
        (**(code **)(*(int *)param_1[0x18] + 0x14))(0);
      }
      piVar1 = (int *)in_ECX[0x3c];
      if (piVar1 == param_1) {
        in_ECX[0x3c] = param_1[0x15];
        (**(code **)(*param_1 + 0x28))(0x10000,0x10);
        (**(code **)(*param_1 + 0x8c))(0);
        if ((*(byte *)((int)param_1 + 5) & 8) != 0) {
          (**(code **)(*DAT_00c3b378 + 0xf4))(param_1);
        }
        (**(code **)(*in_ECX + 0x28))(0x280020,0);
        if (in_ECX[0x3c] == 0) {
          *(byte *)((int)in_ECX + 7) = *(byte *)((int)in_ECX + 7) & 0xfe;
        }
      }
      else if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x88))(param_1);
      }
      (**(code **)(*DAT_00c285cc + 0xc))(param_1);
      return;
    }
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x80))(param_1);
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_20,".\\Engine/WorldObject/CompositeObject.inl");
  iVar2 = FUN_006018db(0,local_20,0x150,local_3c);
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                  "tried to break a non child->parent relation");
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  return;
}


