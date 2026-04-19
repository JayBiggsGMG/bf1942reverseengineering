// Function: FUN_0045a840
// Address: 0045a840


void __thiscall FUN_0045a840(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  bool bVar6;
  undefined4 *puVar7;
  
  if (param_2 != param_1) {
    puVar1 = *(undefined4 **)(param_1 + 4);
    if (puVar1 == (undefined4 *)0x0) {
      puVar7 = (undefined4 *)0x0;
    }
    else {
      puVar7 = (undefined4 *)*puVar1;
    }
    puVar2 = *(undefined4 **)(param_2 + 4);
    if (puVar2 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      puVar5 = (undefined4 *)*puVar2;
    }
    while (puVar7 != puVar1) {
      if (puVar5 == puVar2) {
        return;
      }
      bVar6 = std::operator<((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              *)(puVar5 + 3),
                             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              *)(puVar7 + 3));
      if (bVar6) {
        puVar3 = (undefined4 *)*puVar5;
        FUN_0045a380(1);
        *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + -1;
        *(undefined4 **)puVar5[1] = puVar3;
        *(undefined4 **)puVar3[1] = puVar7;
        *(undefined4 **)puVar7[1] = puVar5;
        uVar4 = puVar7[1];
        puVar7[1] = puVar3[1];
        puVar3[1] = puVar5[1];
        puVar5[1] = uVar4;
        puVar5 = puVar3;
      }
      else {
        puVar7 = (undefined4 *)*puVar7;
      }
    }
    if (puVar5 != puVar2) {
      FUN_0045a7f0(puVar1,param_2,puVar5,puVar2,*(undefined4 *)(param_2 + 8));
    }
  }
  return;
}


