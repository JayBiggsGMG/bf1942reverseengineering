/*
 * Program: BF1942_r.exe
 * Function: FUN_0065b5ff
 * Entry: 0065b5ff
 * Naming: address-based
 */


undefined4 FUN_0065b5ff(void)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  int iVar5;
  int *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  int *piVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_9c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_80 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_64 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  int local_10;
  int local_c;
  int local_8;
  
  if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
    FUN_00617943(&DAT_00bfe010,"StandardMesh_loadShaders");
  }
  local_10 = in_ECX[0x2b];
  local_8 = 0;
  in_ECX[0x27] = 1;
  if (local_10 != in_ECX[0x2c]) {
    do {
      local_c = 0;
      for (this = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
                   (local_10 + 4);
          this != *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
                   (local_10 + 8); this = this + 0x50) {
        pcVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 operator[](this,0);
        iVar5 = *DAT_00c549cc;
        if (*pcVar2 == '/') {
          uVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::substr(this,(uint)local_2c,1);
          uVar3 = (**(code **)(iVar5 + 0xc))(uVar3);
          if (*(int **)(this + 0x1c) != (int *)0x0) {
            (**(code **)(**(int **)(this + 0x1c) + 4))();
            *(undefined4 *)(this + 0x1c) = 0;
          }
          *(undefined4 *)(this + 0x1c) = uVar3;
          pbVar4 = local_2c;
        }
        else {
          pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                   ::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             (local_9c,"StandardMesh/");
          pcVar2 = (char *)std::operator+(local_64,pbVar4);
          pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   std::operator+(local_48,pcVar2);
          uVar3 = std::operator+(local_80,pbVar4);
          uVar3 = (**(code **)(iVar5 + 0xc))(uVar3);
          if (*(int **)(this + 0x1c) != (int *)0x0) {
            (**(code **)(**(int **)(this + 0x1c) + 4))();
            *(undefined4 *)(this + 0x1c) = 0;
          }
          *(undefined4 *)(this + 0x1c) = uVar3;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_80);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
          pbVar4 = local_9c;
        }
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar4);
        if ((DAT_00c74d1c == 0) || (cVar1 = (**(code **)(*in_ECX + 0xac))(), cVar1 != '\0')) {
          cVar1 = (**(code **)(**(int **)(this + 0x1c) + 0x18))();
          if (cVar1 != '\0') {
            in_ECX[0x27] = 2;
          }
          if (((byte)this[0x48] & 4) != 0) {
            in_ECX[0x27] = 2;
          }
          cVar1 = (**(code **)(*in_ECX + 0xac))();
          if ((cVar1 == '\0') && (((byte)this[0x48] & 1) != 0)) {
            uVar3 = *(undefined4 *)(this + 0x1c);
            piVar6 = &local_c;
            FUN_0065bac3(&local_8);
            iVar5 = FUN_0065b7ed(piVar6);
            *(undefined4 *)(iVar5 + 0x1c) = uVar3;
          }
        }
        local_c = local_c + 1;
      }
      local_10 = local_10 + 0x10;
      local_8 = local_8 + 1;
    } while (local_10 != in_ECX[0x2c]);
  }
  if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
    FUN_00618534(DAT_00bfe010);
  }
  return 1;
}


