// Function: FUN_00573020
// Address: 00573020


void FUN_00573020(void)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined1 local_10 [4];
  undefined4 local_c;
  undefined1 local_8 [8];
  
  uVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::find
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&stack0x00000004,"Sand",0);
  if (uVar1 == *(uint *)npos_exref) {
    uVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::find
                      ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)&stack0x00000004,"Metal",0);
    if (uVar1 == *(uint *)npos_exref) {
      uVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              find((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &stack0x00000004,"Wood",0);
      if (uVar1 == *(uint *)npos_exref) {
        uVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                find((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&stack0x00000004,"Concrete",0);
        if (uVar1 == *(uint *)npos_exref) {
          uVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::find((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)&stack0x00000004,"Grass",0);
          if (uVar1 == *(uint *)npos_exref) {
            uVar1 = std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    find((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)&stack0x00000004,"Gravel",0);
            if (uVar1 == *(uint *)npos_exref) {
              uVar1 = std::
                      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                      find((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            *)&stack0x00000004,"Frozen",0);
              if (uVar1 == *(uint *)npos_exref) {
                uVar1 = std::
                        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        ::find((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                *)&stack0x00000004,"Mud",0);
                if (uVar1 == *(uint *)npos_exref) {
                  uVar1 = std::
                          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          ::find((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                  *)&stack0x00000004,"Water",0);
                  iVar3 = 0xb - (uint)(uVar1 != *(uint *)npos_exref);
                }
                else {
                  iVar3 = 7;
                }
              }
              else {
                iVar3 = 6;
              }
            }
            else {
              iVar3 = 5;
            }
          }
          else {
            iVar3 = 4;
          }
        }
        else {
          iVar3 = 3;
        }
      }
      else {
        iVar3 = 2;
      }
    }
    else {
      iVar3 = 1;
    }
  }
  else {
    iVar3 = 0;
  }
  local_c = 0;
  piVar2 = (int *)FUN_00547180(local_8,local_10);
  *(int *)(*piVar2 + 0x10) = iVar3;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return;
}


