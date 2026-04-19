// Function: FUN_00461e50
// Address: 00461e50


/* WARNING: Removing unreachable block (ram,0x00462073) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00461e50(void)

{
  int *piVar1;
  float fVar2;
  char cVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  float unaff_EBX;
  int iVar8;
  undefined1 *puStack_b0;
  float fStack_a8;
  int *piStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  undefined4 uStack_94;
  int *piStack_88;
  int *piStack_84;
  float fStack_80;
  float fStack_7c;
  int iStack_78;
  undefined4 uStack_74;
  int iStack_70;
  int iStack_6c;
  int *piStack_68;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_50 [36];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_2c [40];
  
  puStack_b0 = &stack0xfffffffc;
  if ((DAT_0095f8d4 != (int *)0x0) &&
     (piVar4 = (int *)(**(code **)(*DAT_0095f8d4 + 8))(DAT_008c5794), piVar4 != (int *)0x0)) {
    piStack_84 = piVar4;
    piVar5 = (int *)(**(code **)(*DAT_0095f8d4 + 8))(DAT_008c578c);
    piStack_68 = piVar5;
    if ((piVar5 != (int *)0x0) && (*(char *)(DAT_00971eac + 0x2e2) != '\0')) {
      iStack_70 = (**(code **)(*DAT_0097d76c + 0x2c))();
      piVar1 = *(int **)(iStack_70 + 4);
      piStack_84 = (int *)0x0;
      iVar8 = 0;
      unaff_EBX = 0.0;
      if (piVar1 != (int *)0x0) {
        piStack_84 = (int *)*piVar1;
      }
      if (piStack_84 != piVar1) {
        fStack_a8 = 2.85865e-43;
        do {
          piVar1 = (int *)piStack_84[2];
          cVar3 = (**(code **)(*piVar1 + 0x50))();
          piVar4 = piStack_88;
          if (cVar3 == '\0') break;
          iStack_6c = *piVar5;
          fStack_7c = 0.0;
          uStack_74 = 0;
          iStack_78 = 0;
          fStack_80 = 0.0;
          uVar6 = (**(code **)(*piVar1 + 0x44))();
          piVar5 = piStack_68;
          cVar3 = (**(code **)(iStack_6c + 0x5c))(uVar6);
          if (cVar3 != '\0') {
            uVar6 = (**(code **)(*piVar1 + 0x44))
                              (uStack_94,(double)(float)piStack_a4,(double)(_DAT_008d5bc4 * 0.0),
                               (double)fStack_9c,(double)fStack_a0,
                               (double)(fStack_a8 * _DAT_008d5bc4),(double)fStack_98);
            uVar6 = FUN_00580eb0(abStack_50,
                                 "C:%d P:%03d ms S:(%2.1f p/s|%2.1f kB/s|%2.1) R:(%2.1f p/s|%2.1f kB/s|%2.1f)"
                                 ,uVar6);
            FUN_004611d0(puStack_b0,iVar8 * 0xc + 200,uVar6);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_50);
            fStack_80 = _DAT_008d5bc4 * 0.0;
            piStack_84 = piStack_a4;
            iVar8 = iVar8 + 1;
            piStack_88 = (int *)(fStack_a8 * _DAT_008d5bc4);
            fStack_7c = fStack_a0;
            if (0x10 < iVar8) {
              iVar8 = 0;
              puStack_b0 = puStack_b0 + 200;
            }
          }
          (**(code **)(*DAT_0097d76c + 0x58))();
          iVar7 = (**(code **)(*DAT_009a9390 + 0x5c))();
          uVar6 = FUN_00580eb0(abStack_2c,"NumANetw. %d",*(undefined4 *)(iVar7 + 8));
          FUN_004611d0(4,iVar8 * 0xc + 200,uVar6);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2c);
          piStack_84 = (int *)*piStack_84;
          piVar4 = piStack_88;
        } while (piStack_84 != *(int **)(iStack_70 + 4));
      }
    }
    piVar5 = (int *)(**(code **)(*DAT_0095f8d4 + 8))();
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x80))(&fStack_a8);
      if (*(char *)(DAT_00971eac + 0x2e2) != '\0') {
        iStack_78 = (**(code **)(*piVar4 + 0x1c))
                              ((double)(unaff_EBX * _DAT_008d5bc4),
                               (double)(fStack_a8 * _DAT_008d5bc4));
        fVar2 = (float)iStack_78;
        if (iStack_78 < 0) {
          fVar2 = fVar2 + _DAT_008c40a0;
        }
        uVar6 = FUN_00580eb0(&iStack_6c,"Time: %.2f Sent: %.1f kB/s Rcvd: %.1f kB/s",
                             (double)(fVar2 * _DAT_008d5bc4));
        FUN_004611d0(4,0x186,uVar6);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &iStack_6c);
        uVar6 = FUN_00580eb0();
        FUN_004611d0(4,400,uVar6);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &iStack_6c);
        iVar8 = (**(code **)(*DAT_0097d76c + 0x20))();
        if ((iVar8 != 0) &&
           (piVar4 = (int *)(**(code **)(*DAT_0097d76c + 0x20))(),
           *(char *)((int)piVar4 + 0xa9) != '\0')) {
          iVar8 = (**(code **)(*piVar4 + 0x38))();
          iVar8 = (**(code **)(**(int **)(iVar8 + 0x4c) + 0xc))();
          if (iVar8 == DAT_008dcd10) {
            iVar8 = (**(code **)(*piVar4 + 0x38))();
            if (*(int *)(iVar8 + 0x5b0) != 0) {
              iVar8 = (**(code **)(*piVar4 + 0x38))();
              iVar8 = (**(code **)(**(int **)(*(int *)(iVar8 + 0x5b0) + 0x4c) + 0x14))();
              if (*(uint *)(iVar8 + 0x18) < 0x10) {
                iVar8 = iVar8 + 4;
              }
              else {
                iVar8 = *(int *)(iVar8 + 4);
              }
              uVar6 = FUN_00580eb0(&iStack_6c,"ContactObject: %s",iVar8);
              FUN_004611d0(4,0x19a,uVar6);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)&iStack_6c);
            }
            if (*(char *)((int)DAT_009a9390 + 0x51) != '\0') {
              uVar6 = FUN_00580eb0(&iStack_6c,"** SpecialPredictActive **");
              FUN_004611d0(4,0x1a4,uVar6);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)&iStack_6c);
            }
          }
        }
      }
      if (*(char *)(DAT_00971eac + 0x2df) != '\0') {
        if (DAT_009c9518 == (undefined4 *)0x0) {
          FUN_00609430();
        }
        (**(code **)*DAT_009c9518)(unaff_EBX * _DAT_008d5bc4);
        (**(code **)*DAT_009c951c)(unaff_EBX * _DAT_008d5bc4);
        (**(code **)*DAT_009c9520)(unaff_EBX);
        (**(code **)*DAT_009c9524)(unaff_EBX);
        FUN_006093d0();
      }
    }
  }
  return;
}


