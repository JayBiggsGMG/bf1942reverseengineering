// Function: FUN_00686920
// Address: 00686920


undefined4 __fastcall FUN_00686920(int param_1)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int *local_444;
  int local_43c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_438 [24];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_420 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_41c [24];
  char acStack_404 [4];
  char local_400 [1024];
  
  iVar4 = *(int *)(param_1 + 0x338);
  local_444 = (int *)0x0;
  if (0 < iVar4) {
    do {
      local_43c = 0;
      if (0 < iVar4) {
        iVar8 = 0;
        do {
          piVar9 = (int *)((((int)(short)local_444 % iVar4) * iVar4 + iVar8 % iVar4) * 0x50 +
                          *(int *)(param_1 + 0x334));
          sVar1 = (short)DAT_00959e64 + -1;
          piVar9[8] = (int)(short)(sVar1 * (short)local_43c);
          piVar9[9] = (int)(short)(sVar1 * (short)local_444);
          piVar9[7] = 3;
          uVar2 = FUN_00804af0();
          uVar3 = FUN_00804af0(uVar2);
          iVar4 = FUN_00685a20(uVar3,uVar2);
          if (iVar4 == 1) {
            piVar9[3] = 0;
            piVar9[2] = 0;
            piVar9[1] = 0;
            *piVar9 = 0;
            piVar9[6] = 0;
          }
          else {
            iVar4 = FUN_0045baf0(*(undefined4 *)(param_1 + 0x330));
            piVar9[2] = iVar4;
            if (iVar4 == 0) {
LAB_00686bba:
              FUN_00658490();
              return 0xffffffff;
            }
            iVar4 = FUN_0045baf0(*(undefined4 *)(param_1 + 0x330));
            piVar9[3] = iVar4;
            if (iVar4 == 0) goto LAB_00686bba;
            iVar4 = FUN_0045baf0(0x20);
            *piVar9 = iVar4;
            if (iVar4 == 0) goto LAB_00686bba;
            iVar4 = FUN_0045baf0(0x20);
            piVar9[1] = iVar4;
            if (iVar4 == 0) goto LAB_00686bba;
            *(int *)*piVar9 = iVar4;
            *(undefined4 *)(*piVar9 + 8) = 0;
            *(undefined4 *)(*piVar9 + 4) = 0;
            *(undefined4 *)(*piVar9 + 0xc) = 0;
            *(undefined4 *)(*piVar9 + 0x10) = 0;
            *(undefined4 *)(*piVar9 + 0x18) = 0x3f800000;
            *(undefined4 *)(piVar9[1] + 0x18) = 0x3f800000;
            *(int *)piVar9[1] = *piVar9;
            *(undefined4 *)(piVar9[1] + 8) = 0;
            *(undefined4 *)(piVar9[1] + 4) = 0;
            *(undefined4 *)(piVar9[1] + 0xc) = 0;
            *(undefined4 *)(piVar9[1] + 0x10) = 0;
            piVar9[6] = 0;
            FUN_00685ca0();
            iVar4 = *(int *)(param_1 + 0x38c);
            if (iVar4 < 0) {
              iVar4 = 0;
            }
            iVar7 = *(int *)(param_1 + 0x390);
            if (iVar7 < 0) {
              iVar7 = 0;
            }
            iVar7 = (short)local_444 - iVar7;
            iVar8 = iVar8 - iVar4;
            iVar4 = iVar8;
            iVar10 = iVar7;
            pcVar5 = std::
                     basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                     c_str((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            *)(param_1 + 0x394));
            sprintf(local_400,"%s%0.2dx%0.2d",pcVar5,iVar4,iVar10);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_438,local_400);
            local_444 = (int *)(**(code **)(*DAT_009a99d8 + 0x10))(local_438);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)&local_43c);
            if (local_444 == (int *)0x0) {
              pcVar5 = std::
                       basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       ::c_str((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                *)(param_1 + 0x394));
              sprintf(acStack_404,"%s%0.2dx%0.2d.tga",pcVar5,iVar8,iVar7);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_420,acStack_404);
              piVar6 = (int *)(**(code **)(*DAT_009a99d8 + 0x10))(abStack_420);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_41c);
              if (piVar6 != (int *)0x0) {
                iVar4 = (**(code **)(*piVar6 + 8))(DAT_00903a78);
                goto LAB_00686b63;
              }
            }
            else {
              iVar4 = (**(code **)(*local_444 + 8))(DAT_00903a78);
LAB_00686b63:
              piVar9[6] = iVar4;
            }
            FUN_00685c20(*(undefined4 *)(param_1 + 0x330));
          }
          iVar4 = *(int *)(param_1 + 0x338);
          local_43c = local_43c + 1;
          iVar8 = (int)(short)local_43c;
        } while (iVar8 < iVar4);
      }
      iVar4 = *(int *)(param_1 + 0x338);
      local_444 = (int *)((int)local_444 + 1);
    } while ((short)local_444 < iVar4);
  }
  return 1;
}


