// Function: FUN_005046f0
// Address: 005046f0


void __fastcall FUN_005046f0(int *param_1)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int aiStack_108 [2];
  undefined4 *puStack_100;
  undefined4 uStack_fc;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_f8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_dc [220];
  
  *(undefined1 *)(param_1 + 0x27) = 1;
  FUN_0040fd50(0,0);
  FUN_0040fd50(0,0);
  (**(code **)(*param_1 + 0x60))();
  puVar4 = (undefined4 *)FUN_0045baf0(0xc);
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = puVar4;
  }
  if (puVar4 + 1 != (undefined4 *)0x0) {
    puVar4[1] = puVar4;
  }
  aiStack_108[0] = *(int *)param_1[0x29];
  uStack_fc = 0;
  puStack_100 = puVar4;
  if ((int *)aiStack_108[0] != (int *)param_1[0x29]) {
    do {
      if (((*(int **)(aiStack_108[0] + 0x10) != (int *)0x0) &&
          (iVar5 = (**(code **)(**(int **)(aiStack_108[0] + 0x10) + 8))(DAT_008dcbe0), iVar5 != 0))
         && (*(int **)(iVar5 + 0x50) != (int *)0x0)) {
        (**(code **)(**(int **)(iVar5 + 0x50) + 0x80))(iVar5);
      }
      FUN_00742f70();
    } while (aiStack_108[0] != param_1[0x29]);
  }
  piVar2 = *(int **)param_1[0x29];
  if (piVar2 != (int *)param_1[0x29]) {
    if ((((int *)piVar2[4] != (int *)0x0) &&
        (iVar5 = (**(code **)(*(int *)piVar2[4] + 8))(DAT_008dcbe0), iVar5 != 0)) &&
       (*(int *)(iVar5 + 0x50) != 0)) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_dc,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_f8,"");
      iVar5 = FUN_005821a0(4,abStack_f8,0,abStack_dc);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                      "should not hold any non root parents here");
      FUN_00582270();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_f8);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_dc);
    }
    aiStack_108[0] = puVar4[1];
    puVar4 = (undefined4 *)FUN_0045baf0(0xc);
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = puStack_100;
      puVar4[1] = aiStack_108[0];
      puVar4[2] = piVar2[4];
    }
                    /* WARNING: Subroutine does not return */
    FUN_00468bd0(1);
  }
  if (puVar4 == (undefined4 *)0x0) {
    puVar7 = (undefined4 *)0x0;
  }
  else {
    puVar7 = (undefined4 *)*puVar4;
  }
  for (; puVar7 != puVar4; puVar7 = (undefined4 *)*puVar7) {
    (**(code **)(*(int *)puVar7[2] + 0x18))();
  }
  FUN_0056d840();
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 0x24))();
  }
  if ((int *)param_1[2] != (int *)0x0) {
    (**(code **)(*(int *)param_1[2] + 0x24))();
  }
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 0x24))();
  }
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 0x24))();
  }
  cVar1 = *(char *)((int)*(int **)(param_1[0x14] + 4) + 0x15);
  piVar2 = *(int **)(param_1[0x14] + 4);
  while (cVar1 == '\0') {
    FUN_004a9010(piVar2[2]);
    piVar3 = (int *)*piVar2;
    FUN_0045bb60(piVar2);
    piVar2 = piVar3;
    cVar1 = *(char *)((int)piVar3 + 0x15);
  }
  *(int *)(param_1[0x14] + 4) = param_1[0x14];
  param_1[0x15] = 0;
  *(int *)param_1[0x14] = param_1[0x14];
  *(int *)(param_1[0x14] + 8) = param_1[0x14];
  cVar1 = *(char *)((int)*(int **)(param_1[0x17] + 4) + 0x15);
  piVar2 = *(int **)(param_1[0x17] + 4);
  while (cVar1 == '\0') {
    FUN_004a9010(piVar2[2]);
    piVar3 = (int *)*piVar2;
    FUN_0045bb60(piVar2);
    piVar2 = piVar3;
    cVar1 = *(char *)((int)piVar3 + 0x15);
  }
  *(int *)(param_1[0x17] + 4) = param_1[0x17];
  param_1[0x18] = 0;
  *(int *)param_1[0x17] = param_1[0x17];
  *(int *)(param_1[0x17] + 8) = param_1[0x17];
  cVar1 = *(char *)((int)*(int **)(param_1[0x1a] + 4) + 0x15);
  piVar2 = *(int **)(param_1[0x1a] + 4);
  while (cVar1 == '\0') {
    FUN_004a9010(piVar2[2]);
    piVar3 = (int *)*piVar2;
    FUN_0045bb60(piVar2);
    piVar2 = piVar3;
    cVar1 = *(char *)((int)piVar3 + 0x15);
  }
  *(int *)(param_1[0x1a] + 4) = param_1[0x1a];
  param_1[0x1b] = 0;
  *(int *)param_1[0x1a] = param_1[0x1a];
  *(int *)(param_1[0x1a] + 8) = param_1[0x1a];
  cVar1 = *(char *)((int)*(int **)(param_1[0x1d] + 4) + 0x15);
  piVar2 = *(int **)(param_1[0x1d] + 4);
  while (cVar1 == '\0') {
    FUN_004a9010(piVar2[2]);
    piVar3 = (int *)*piVar2;
    FUN_0045bb60(piVar2);
    piVar2 = piVar3;
    cVar1 = *(char *)((int)piVar3 + 0x15);
  }
  *(int *)(param_1[0x1d] + 4) = param_1[0x1d];
  param_1[0x1e] = 0;
  *(int *)param_1[0x1d] = param_1[0x1d];
  *(int *)(param_1[0x1d] + 8) = param_1[0x1d];
  cVar1 = *(char *)((int)*(int **)(param_1[0x11] + 4) + 0x15);
  piVar2 = *(int **)(param_1[0x11] + 4);
  while (cVar1 == '\0') {
    FUN_004a9010(piVar2[2]);
    piVar3 = (int *)*piVar2;
    FUN_0045bb60(piVar2);
    piVar2 = piVar3;
    cVar1 = *(char *)((int)piVar3 + 0x15);
  }
  uVar6 = 0;
  *(int *)(param_1[0x11] + 4) = param_1[0x11];
  param_1[0x12] = 0;
  *(int *)param_1[0x11] = param_1[0x11];
  *(int *)(param_1[0x11] + 8) = param_1[0x11];
  *(undefined1 *)(param_1 + 0x27) = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[7] = 0;
  if (puStack_100 != (undefined4 *)0x0) {
    uVar6 = *puStack_100;
  }
  FUN_0078ffe0(aiStack_108,uVar6,puStack_100);
  FUN_0045bb60(puStack_100);
  return;
}


