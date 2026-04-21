// Function: FUN_004957d0
// Address: 004957d0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_004957d0(int param_1)

{
  undefined4 *puVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_58;
  undefined1 auStack_54 [16];
  undefined4 uStack_44;
  undefined *puStack_40;
  uint *puStack_24;
  undefined4 uStack_20;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1c [28];
  
  *(undefined1 *)(param_1 + 0x264) = 0;
  do {
    FUN_00583060();
    puStack_40 = (undefined *)0x49580c;
    FUN_00582830();
    puStack_40 = (undefined *)0x495818;
    iVar4 = (**(code **)(**(int **)(param_1 + 0x178) + 0x2c))();
    puStack_40 = (undefined *)0x495823;
    FUN_00582570();
    puStack_40 = (undefined *)0x49582c;
    FUN_0079ad90();
    switch(iVar4) {
    case 0:
      _DAT_0097a8c8 = 0;
      _DAT_0097a8cc = 0;
      _DAT_0097a8d0 = 0;
      _DAT_0097a8d4 = 0;
      _DAT_0097a8d8 = 0;
      if (*(char *)(DAT_00971eac + 0x2df) != '\0') {
        if (DAT_009c9514 == (undefined4 *)0x0) {
          FUN_00609430();
        }
        puVar1 = (undefined4 *)*DAT_009c9514;
        uStack_20 = FUN_0040fad0();
        puStack_40 = (undefined *)0x4958c0;
        (*(code *)*puVar1)();
      }
      FUN_00499bb0();
      piVar5 = *(int **)(*(int *)(param_1 + 0x158) + 0x1c);
      puStack_24 = (uint *)(*(int *)(param_1 + 0x158) + 0x6c);
      if ((piVar5 != (int *)0x0) &&
         (bVar2 = (**(code **)(*piVar5 + 0xc))(),
         (*puStack_24 >> 0x19 & 1 << (bVar2 & 0x1f) & 0x3f) != 0)) {
        puStack_40 = (undefined *)0x495909;
        (**(code **)(*piVar5 + 0x14))();
        puStack_24 = (uint *)(float)piVar5[1];
        puStack_40 = (undefined *)0x49591f;
        iVar4 = (**(code **)(*piVar5 + 0xc))();
        *(undefined4 *)(&DAT_0097a8c8 + iVar4 * 4) = uStack_20;
      }
      piVar5 = *(int **)(*(int *)(param_1 + 0x158) + 0x20);
      if ((piVar5 != (int *)0x0) &&
         (bVar2 = (**(code **)(*piVar5 + 0xc))(),
         (*puStack_24 >> 0x19 & 1 << (bVar2 & 0x1f) & 0x3f) != 0)) {
        puStack_40 = (undefined *)0x495965;
        (**(code **)(*piVar5 + 0x14))();
        puStack_40 = (undefined *)0x49597b;
        iVar4 = (**(code **)(*piVar5 + 0xc))();
        *(undefined4 *)(&DAT_0097a8c8 + iVar4 * 4) = uStack_20;
        piVar5 = (int *)FUN_004b34b0();
        while (piVar5 != (int *)0x0) {
          puStack_40 = (undefined *)0x49599b;
          FUN_004933d0();
          if (piVar5 != (int *)0x0) {
            puStack_40 = (undefined *)0x4959a9;
            (**(code **)(*piVar5 + 4))();
          }
          piVar5 = (int *)FUN_004b34b0();
        }
      }
      if (*(int *)(param_1 + 0x158) == 0) {
        return;
      }
      piVar5 = *(int **)(*(int *)(param_1 + 0x158) + 0x24);
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 0xc))();
        puStack_40 = (undefined *)0x4959dc;
        cVar3 = FUN_004869b0();
        if (cVar3 != '\0') {
          puStack_40 = (undefined *)0x4959e8;
          (**(code **)(*piVar5 + 0x14))();
          puStack_40 = (undefined *)0x4959fe;
          iVar4 = (**(code **)(*piVar5 + 0xc))();
          *(undefined4 *)(&DAT_0097a8c8 + iVar4 * 4) = uStack_20;
          iVar4 = piVar5[0x46];
          *(undefined1 *)(piVar5 + 0x46) = 0;
          if (((char)iVar4 != '\0') && (*(int *)(param_1 + 0x170) != 0)) {
            *(undefined4 *)(*(int *)(param_1 + 0x170) + 0x1cc) = 0x3f800000;
          }
        }
      }
      piVar5 = *(int **)(*(int *)(param_1 + 0x158) + 0x28);
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 0xc))();
        puStack_40 = (undefined *)0x495a4d;
        cVar3 = FUN_004869b0();
        if (cVar3 != '\0') {
          puStack_40 = (undefined *)0x495a5a;
          (**(code **)(*piVar5 + 0x14))();
          puStack_40 = (undefined *)0x495a71;
          iVar4 = (**(code **)(*piVar5 + 0xc))();
          *(undefined4 *)(&DAT_0097a8c8 + iVar4 * 4) = uStack_20;
          piVar5 = (int *)FUN_004b9490();
          while (piVar5 != (int *)0x0) {
            puStack_40 = (undefined *)0x495a98;
            FUN_00490690();
            if (piVar5 != (int *)0x0) {
              puStack_40 = (undefined *)0x495aa5;
              (**(code **)(*piVar5 + 4))();
            }
            piVar5 = (int *)FUN_004b9490();
          }
        }
      }
      if (*(char *)(DAT_00971eac + 0x2df) != '\0') {
        if (DAT_009c9528 == (undefined4 *)0x0) {
          FUN_00609430();
        }
        puStack_40 = (undefined *)0x495ae4;
        (**(code **)*DAT_009c9528)();
        puStack_40 = (undefined *)0x495af3;
        FUN_00609280();
        puStack_40 = &DAT_0097a88c;
        uStack_44 = 0x495b02;
        (**(code **)*DAT_009c952c)();
      }
      break;
    case 10:
    case 0xd:
      *(undefined1 *)(param_1 + 0x264) = 1;
    default:
      if (iVar4 == 8) {
        if (*(char *)(param_1 + 0x264) != '\0') {
          if ((*(char *)(*(int *)(DAT_00a5c630 + 0x38) + 0xb5) == '\0') &&
             (*(char *)(param_1 + 0x248) == '\0')) {
            FUN_006ac560();
            *(undefined1 *)(*(int *)(DAT_00a5c630 + 0x24) + 0x20) = 0;
            puStack_40 = (undefined *)0x495bfb;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_1c,"DISCONNECTED_FROM_SERVER");
            FUN_005815b0(&pbStack_58,abStack_1c);
            FUN_006a8f10();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_1c);
            puStack_40 = (undefined *)0x495c36;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_1c,"GAME_MESSAGE_DISCONNECTED");
            pbStack_58 = abStack_1c;
            FUN_005815b0(auStack_54);
            pbStack_58 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)0x495c56;
            FUN_006a7e90();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_1c);
          }
          else {
            FUN_006a7ee0();
          }
          if (*(int *)(param_1 + 0x2b0) != 0) {
            puStack_40 = (undefined *)0x495c83;
            (**(code **)(*(int *)(param_1 + 0x144) + 0x24))();
            *(undefined4 *)(param_1 + 0x2b0) = 0;
            return;
          }
          puStack_40 = (undefined *)0x495ca1;
          (**(code **)(*(int *)(param_1 + 0x144) + 0x24))();
        }
        return;
      }
      break;
    case 0x13:
      *(undefined1 *)(param_1 + 0x264) = 1;
      break;
    case 0x14:
      *(undefined1 *)(param_1 + 0x264) = 1;
      break;
    case 0x15:
      *(undefined1 *)(param_1 + 0x264) = 1;
      break;
    case 0x16:
      *(undefined1 *)(param_1 + 0x264) = 1;
      break;
    case 0x19:
      *(undefined1 *)(param_1 + 0x248) = 1;
      *(undefined1 *)(param_1 + 0x264) = 1;
      break;
    case 0x1a:
      *(undefined1 *)(param_1 + 0x264) = 1;
      break;
    case 0x1b:
      *(undefined1 *)(param_1 + 0x264) = 1;
    }
  } while( true );
}


