// Function: FUN_00725ff0
// Address: 00725ff0


void __thiscall FUN_00725ff0(int param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined1 local_14 [8];
  undefined1 local_c;
  undefined4 *local_8;
  undefined4 local_4;
  
  local_c = (undefined1)param_2;
  local_8 = (undefined4 *)FUN_0045baf0(0x2c);
  if (local_8 != (undefined4 *)0x0) {
    *local_8 = 0;
  }
  if (local_8 + 1 != (undefined4 *)0x0) {
    local_8[1] = 0;
  }
  if (local_8 + 2 != (undefined4 *)0x0) {
    local_8[2] = 0;
  }
  *(undefined1 *)(local_8 + 10) = 1;
  *(undefined1 *)((int)local_8 + 0x29) = 0;
  *(undefined1 *)((int)local_8 + 0x29) = 1;
  local_8[1] = local_8;
  *local_8 = local_8;
  local_8[2] = local_8;
  piVar7 = *(int **)(param_1 + 0x18);
  local_4 = 0;
  piVar2 = (int *)*piVar7;
  while (piVar2 != piVar7) {
    FUN_0044b6f0(local_14,piVar2 + 4);
    FUN_006022e0();
    piVar7 = *(int **)(param_1 + 0x18);
  }
  puVar8 = (undefined4 *)*local_8;
  if (puVar8 != local_8) {
    do {
      iVar3 = *(int *)(param_2 + 4);
      iVar4 = *(int *)(iVar3 + 4);
      piVar7 = (int *)FUN_0045baf0(0x24);
      if (piVar7 != (int *)0x0) {
        *piVar7 = iVar3;
        piVar7[1] = iVar4;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (piVar7 + 2),
                   (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (puVar8 + 3));
      }
      FUN_00411890(1);
      *(int **)(iVar3 + 4) = piVar7;
      *(int **)piVar7[1] = piVar7;
      if (*(char *)((int)puVar8 + 0x29) == '\0') {
        puVar5 = (undefined4 *)puVar8[2];
        if (*(char *)((int)puVar5 + 0x29) == '\0') {
          cVar1 = *(char *)((int)*puVar5 + 0x29);
          puVar8 = puVar5;
          puVar5 = (undefined4 *)*puVar5;
          while (cVar1 == '\0') {
            cVar1 = *(char *)((int)*puVar5 + 0x29);
            puVar8 = puVar5;
            puVar5 = (undefined4 *)*puVar5;
          }
        }
        else {
          cVar1 = *(char *)((int)puVar8[1] + 0x29);
          puVar6 = (undefined4 *)puVar8[1];
          puVar5 = puVar8;
          while ((puVar8 = puVar6, cVar1 == '\0' && (puVar5 == (undefined4 *)puVar8[2]))) {
            cVar1 = *(char *)((int)puVar8[1] + 0x29);
            puVar6 = (undefined4 *)puVar8[1];
            puVar5 = puVar8;
          }
        }
      }
    } while (puVar8 != local_8);
  }
  FUN_0040ace0(&param_2,*local_8,local_8);
  FUN_0045bb60(local_8);
  return;
}


