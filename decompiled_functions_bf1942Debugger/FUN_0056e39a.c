/*
 * Program: BF1942_r.exe
 * Function: FUN_0056e39a
 * Entry: 0056e39a
 * Naming: address-based
 */


void FUN_0056e39a(char param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *in_ECX;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  bool bVar10;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int *local_c;
  int local_8;
  
  if ((*(byte *)(in_ECX + 1) & 1) == 0) {
    piVar6 = (int *)in_ECX[0x106];
    if (((piVar6 == (int *)0x0) || (cVar2 = (**(code **)(*piVar6 + 0x58))(), cVar2 == '\x01')) ||
       (cVar2 = (**(code **)(*(int *)in_ECX[0x106] + 0x50))(), cVar2 != '\0')) {
      param_1 = '\0';
    }
    if ((char)in_ECX[0xa4] != param_1) {
      local_8 = in_ECX[0x13];
      if (in_ECX[0xa6] != 0) {
        FUN_006ad1a3();
        iVar8 = 0;
        if (0 < *(int *)(in_ECX[0xa6] + 4)) {
          iVar3 = 0;
          do {
            puVar5 = (undefined4 *)(**(int **)(local_8 + 0x334) + 8 + iVar3);
            puVar9 = (undefined4 *)(*(int *)in_ECX[0xa6] + 8 + iVar3);
            for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
              *puVar9 = *puVar5;
              puVar5 = puVar5 + 1;
              puVar9 = puVar9 + 1;
            }
            iVar8 = iVar8 + 1;
            iVar3 = iVar3 + 0xe8;
          } while (iVar8 < *(int *)(in_ECX[0xa6] + 4));
        }
        FUN_006ad7da(0,0xffffffff);
      }
      iVar8 = 2;
      do {
        uVar4 = FUN_006ae542();
        FUN_006ae546(uVar4);
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
      local_c = (int *)thunk_FUN_00420276();
      puVar5 = (undefined4 *)thunk_FUN_0047ec56();
      local_18 = *puVar5;
      uStack_14 = puVar5[1];
      uStack_10 = puVar5[2];
      (**(code **)(*local_c + 0x6c))(&local_18);
      in_ECX[0xac] = 0;
      *(char *)(in_ECX + 0xa4) = param_1;
      in_ECX[0xad] = 0;
      *(bool *)((int)in_ECX + 0x291) = param_1 == '\0';
      for (piVar6 = (int *)thunk_FUN_00420276(); piVar1 = piVar6, piVar6 != (int *)0x0;
          piVar6 = (int *)(**(code **)(*piVar6 + 0x78))()) {
        for (; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[0x15]) {
          _param_1 = 0xbf800000;
          if ((char)in_ECX[0xa4] != '\0') {
            _param_1 = *(undefined4 *)(local_8 + 0x250);
          }
          iVar8 = (**(code **)(*(int *)piVar1[0x13] + 0xc))();
          if ((iVar8 == 0x94a3) ||
             (iVar8 = (**(code **)(*(int *)piVar1[0x13] + 0xc))(), iVar8 == 0x94bc)) {
            bVar10 = (char)in_ECX[0xa4] == '\0';
            (**(code **)(*piVar1 + 0x28))(!bVar10,bVar10);
          }
          else {
            FUN_0056a8cf(_param_1);
          }
        }
      }
      if ((char)in_ECX[0xa4] == '\0') {
        (**(code **)(*in_ECX + 0x28))(2,0);
        (**(code **)(*in_ECX + 0x28))(0,1);
      }
      if ((in_ECX[0xfa] != -1) &&
         (piVar6 = (int *)(**(code **)(in_ECX[0x47] + 0x14))(in_ECX[0xfa]), piVar6 != (int *)0x0)) {
        piVar6 = (int *)(**(code **)(*piVar6 + 8))(0xc49c);
        (**(code **)(*piVar6 + 0x28))();
        (**(code **)(*piVar6 + 0x24))();
      }
      FUN_0056b907();
      if (((char)in_ECX[0xa4] != '\0') && (in_ECX[0x10a] != 0)) {
        if ((int *)in_ECX[0x109] == (int *)0x0) {
          iVar8 = 0;
        }
        else {
          iVar8 = *(int *)in_ECX[0x109];
        }
        (**(code **)(**(int **)(iVar8 + 8) + 0x10))(3,0,0);
      }
    }
  }
  return;
}


