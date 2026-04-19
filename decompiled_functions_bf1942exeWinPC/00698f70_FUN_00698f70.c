// Function: FUN_00698f70
// Address: 00698f70


void __thiscall FUN_00698f70(undefined4 *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  char *pcVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  int local_3c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  *param_1 = param_2;
  uVar3 = FUN_00697f00();
  param_1[4] = uVar3;
  uVar3 = FUN_00698db0(param_1 + 1);
  param_1[2] = uVar3;
  FUN_0082f0f0();
  FUN_0082f100(&local_3c,&param_2);
  param_1[4] = *(undefined4 *)(local_3c + 4);
  FUN_0045bb60(param_1[3]);
  puVar4 = (undefined4 *)FUN_0045baf0(param_1[4] << 1);
  iVar8 = param_1[4];
  param_1[3] = puVar4;
  puVar7 = *(undefined4 **)(local_3c + 8);
  for (uVar6 = (uint)(iVar8 << 1) >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *puVar4 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar4 = puVar4 + 1;
  }
  for (uVar6 = iVar8 << 1 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined1 *)puVar4 = *(undefined1 *)puVar7;
    puVar7 = (undefined4 *)((int)puVar7 + 1);
    puVar4 = (undefined4 *)((int)puVar4 + 1);
  }
  if (local_3c != 0) {
    iVar8 = *(int *)(local_3c + -4);
    if (-1 < iVar8 + -1) {
      puVar7 = (undefined4 *)(local_3c + iVar8 * 0xc + 8);
      do {
        piVar1 = puVar7 + -3;
        puVar7 = puVar7 + -3;
        if (*piVar1 != 0) {
          FUN_0045bb60(*piVar1);
        }
        iVar8 = iVar8 + -1;
        *puVar7 = 0;
      } while (iVar8 != 0);
    }
    FUN_0045bb60(local_3c + -4);
  }
  iVar8 = param_1[4];
  iVar2 = param_1[2];
  FUN_00580eb0(local_1c,"Code: %i  Vertices: %i  Indices: %i",*param_1,iVar2,iVar8);
  pcVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (local_1c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38,pcVar5);
  FUN_00622710(local_38,(iVar2 + iVar8) * 2);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  return;
}


