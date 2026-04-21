// Function: FUN_004149a0
// Address: 004149a0


void __thiscall
FUN_004149a0(int param_1,undefined4 *param_2,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_3)

{
  char cVar1;
  undefined4 *puVar2;
  bool bVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 local_4;
  
  puVar4 = (undefined4 *)(*(undefined4 **)(param_1 + 4))[1];
  cVar1 = *(char *)((int)puVar4 + 0x2d);
  bVar3 = true;
  local_4._1_3_ = (undefined3)((uint)param_1 >> 8);
  local_4 = CONCAT31(local_4._1_3_,1);
  puVar2 = *(undefined4 **)(param_1 + 4);
  while (cVar1 == '\0') {
    bVar3 = std::operator<(param_3,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                    *)(puVar4 + 3));
    local_4 = CONCAT31(local_4._1_3_,bVar3);
    if (bVar3) {
      puVar5 = (undefined4 *)*puVar4;
    }
    else {
      puVar5 = (undefined4 *)puVar4[2];
    }
    puVar2 = puVar4;
    puVar4 = puVar5;
    cVar1 = *(char *)((int)puVar5 + 0x2d);
  }
  if (bVar3 != false) {
    if (puVar2 == (undefined4 *)**(int **)(param_1 + 4)) {
      uVar6 = 1;
      goto LAB_004149fe;
    }
    FUN_00720980();
  }
  bVar3 = std::operator<((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)(puVar2 + 3),param_3);
  uVar6 = local_4;
  if (!bVar3) {
    *param_2 = puVar2;
    *(undefined1 *)(param_2 + 1) = 0;
    return;
  }
LAB_004149fe:
  puVar4 = (undefined4 *)FUN_00414a60(&local_4,uVar6,puVar2,param_3);
  *param_2 = *puVar4;
  *(undefined1 *)(param_2 + 1) = 1;
  return;
}


