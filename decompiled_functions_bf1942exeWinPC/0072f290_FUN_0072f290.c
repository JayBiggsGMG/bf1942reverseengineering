// Function: FUN_0072f290
// Address: 0072f290


undefined4 __fastcall FUN_0072f290(int param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  undefined4 *puVar6;
  int *piVar7;
  int local_44;
  undefined1 local_40 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  undefined4 local_4;
  
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined1 *)(param_1 + 0x84) = 0;
  piVar4 = (int *)**(int **)(param_1 + 0x28);
  if (piVar4 != *(int **)(param_1 + 0x28)) {
    do {
      iVar2 = *(int *)((int)piVar4 + 0x28);
      if (iVar2 != 0) {
        FUN_00735610();
        FUN_0045bb60(iVar2);
      }
      piVar4 = (int *)FUN_00721470(&local_44,piVar4);
      piVar4 = (int *)*piVar4;
    } while (piVar4 != (int *)*(int *)(param_1 + 0x28));
  }
  pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
           basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                     (local_3c,"No Strategiws");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,pbVar5);
  local_4 = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 4),local_20);
  *(undefined4 *)(param_1 + 0x20) = local_4;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  piVar4 = (int *)**(int **)(param_1 + 0x60);
  if (piVar4 != *(int **)(param_1 + 0x60)) {
    do {
      iVar2 = *(int *)((int)piVar4 + 0x28);
      if (iVar2 != 0) {
        FUN_0078bea0();
        FUN_0045bb60(iVar2);
      }
      piVar4 = (int *)FUN_00721470(local_40,piVar4);
      local_44 = *piVar4;
      FUN_006022e0();
      piVar4 = (int *)local_44;
    } while (local_44 != *(int *)(param_1 + 0x60));
  }
  pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
           basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                     (local_3c,"No Prerequisites");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,pbVar5);
  local_4 = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x3c),local_20);
  *(undefined4 *)(param_1 + 0x58) = local_4;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  piVar4 = *(int **)(param_1 + 0x70);
  piVar7 = (int *)*piVar4;
  if (piVar7 != piVar4) {
    do {
      if ((undefined4 *)piVar7[10] != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)piVar7[10])(1);
      }
      puVar6 = (undefined4 *)FUN_00721470(local_40,piVar7);
      piVar7 = (int *)*puVar6;
      piVar4 = (int *)CONCAT31((int3)((uint)puVar6 >> 8),*(char *)((int)piVar7 + 0x2d));
      if (*(char *)((int)piVar7 + 0x2d) == '\0') {
        piVar3 = (int *)piVar7[2];
        if (*(char *)((int)piVar3 + 0x2d) == '\0') {
          cVar1 = *(char *)(*piVar3 + 0x2d);
          piVar4 = (int *)*piVar3;
          while (piVar7 = piVar3, cVar1 == '\0') {
            cVar1 = *(char *)(*piVar4 + 0x2d);
            piVar3 = piVar4;
            piVar4 = (int *)*piVar4;
          }
        }
        else {
          cVar1 = *(char *)(piVar7[1] + 0x2d);
          piVar3 = piVar7;
          piVar4 = (int *)piVar7[1];
          while ((piVar7 = piVar4, cVar1 == '\0' && (piVar3 == (int *)piVar4[2]))) {
            cVar1 = *(char *)(piVar4[1] + 0x2d);
            piVar3 = piVar4;
            piVar4 = (int *)piVar4[1];
          }
        }
      }
    } while (piVar7 != *(int **)(param_1 + 0x70));
  }
  *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_1 + 0x70);
  return CONCAT31((int3)((uint)piVar4 >> 8),1);
}


