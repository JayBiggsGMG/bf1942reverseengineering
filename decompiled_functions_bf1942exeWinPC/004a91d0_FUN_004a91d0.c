// Function: FUN_004a91d0
// Address: 004a91d0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004a91d0(int *param_1,float param_2)

{
  float fVar1;
  undefined4 *puVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1c [28];
  
  if (*(char *)((int)param_1 + 0x559) != '\0') {
    FUN_004a9050();
    *(undefined1 *)((int)param_1 + 0x559) = 0;
  }
  iVar5 = (**(code **)(*DAT_0097d76c + 0x2c))();
  fVar1 = (float)param_1[0x85];
  param_1[0x85] = (int)(fVar1 - param_2);
  if (fVar1 - param_2 < _DAT_008c41ac) {
    param_1[0x85] = 0;
  }
  if ((float)param_1[0x85] == _DAT_008c41ac) {
    (**(code **)(*param_1 + 0x78))(1);
  }
  if ((((char)param_1[0x1b] != '\0') && ((char)param_1[0x157] != '\0')) && (param_1[6] < param_1[7])
     ) {
    do {
      piVar3 = DAT_00a897d4;
      iVar6 = (**(code **)(*DAT_00a89778 + 4))();
      iVar7 = (**(code **)(*piVar3 + 4))();
      if (iVar6 == iVar7) break;
      uVar8 = (**(code **)(*DAT_0097d76c + 0x60))(param_1[0xe1],param_1[0xe2]);
      (**(code **)(*param_1 + 0xf0))(&stack0xffffffdc,uVar8);
      cVar4 = FUN_00720390(uVar8);
      if (cVar4 == '\0') {
        uVar9 = (**(code **)(*param_1 + 0x138))(abStack_1c,uVar8);
        uVar9 = (**(code **)(*DAT_0097d76c + 0x18))(uVar9);
        (**(code **)(*DAT_00a7860c + 0xc))(uVar9,uVar8,&stack0xffffffd8);
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c);
    } while (param_1[6] < param_1[7]);
  }
  puVar2 = *(undefined4 **)(iVar5 + 4);
  if (puVar2 == (undefined4 *)0x0) {
    puVar10 = (undefined4 *)0x0;
  }
  else {
    puVar10 = (undefined4 *)*puVar2;
  }
  if (puVar10 != puVar2) {
    do {
      iVar6 = FUN_00406a20();
      *(int *)(iVar6 + 0xc0) = param_1[0x85];
      puVar10 = (undefined4 *)*puVar10;
    } while (puVar10 != *(undefined4 **)(iVar5 + 4));
  }
  return;
}


