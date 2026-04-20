/*
 * Program: BF1942_r.exe
 * Function: FUN_0050ec6c
 * Entry: 0050ec6c
 * Naming: address-based
 */


void FUN_0050ec6c(float param_1)

{
  float fVar1;
  undefined4 *puVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int *in_ECX;
  undefined4 *puVar10;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  if (*(char *)((int)in_ECX + 0x559) != '\0') {
    FUN_0050ea8b();
    *(char *)((int)in_ECX + 0x559) = '\0';
  }
  iVar5 = (**(code **)(*DAT_00c285dc + 0x2c))();
  fVar1 = (float)in_ECX[0x85];
  in_ECX[0x85] = (int)(fVar1 - param_1);
  if (fVar1 - param_1 < 0.0) {
    in_ECX[0x85] = 0;
  }
  local_8 = iVar5;
  if ((float)in_ECX[0x85] == 0.0) {
    (**(code **)(*in_ECX + 0x78))(1);
  }
  if (((char)in_ECX[0x1b] != '\0') && ((char)in_ECX[0x157] != '\0')) {
    while (piVar3 = DAT_00d34a3c, in_ECX[6] < in_ECX[7]) {
      iVar9 = (**(code **)(*DAT_00d349e0 + 4))();
      iVar6 = (**(code **)(*piVar3 + 4))();
      if (iVar9 == iVar6) break;
      uVar7 = (**(code **)(*DAT_00c285dc + 0x60))(in_ECX[0xe1],in_ECX[0xe2]);
      (**(code **)(*in_ECX + 0xf0))(local_24,uVar7);
      cVar4 = FUN_007f8999(uVar7);
      if (cVar4 == '\0') {
        uVar8 = (**(code **)(*in_ECX + 0x138))(local_24,uVar7);
        uVar8 = (**(code **)(*DAT_00c285dc + 0x18))(uVar8);
        (**(code **)(*DAT_00d23874 + 0xc))(uVar8,uVar7,local_24);
        iVar5 = local_8;
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    }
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
      iVar9 = thunk_FUN_004204e0();
      *(int *)(iVar9 + 0xc0) = in_ECX[0x85];
      puVar10 = (undefined4 *)*puVar10;
    } while (puVar10 != *(undefined4 **)(iVar5 + 4));
  }
  return;
}


