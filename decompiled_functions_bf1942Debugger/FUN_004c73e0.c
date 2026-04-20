/*
 * Program: BF1942_r.exe
 * Function: FUN_004c73e0
 * Entry: 004c73e0
 * Naming: address-based
 */


void FUN_004c73e0(void)

{
  int iVar1;
  int iVar2;
  undefined4 ****ppppuVar3;
  undefined4 ****ppppuVar4;
  char *pcVar5;
  char **ppcVar6;
  char *local_6c;
  char *local_68 [4];
  char *local_58;
  char *local_54;
  char *local_50;
  char *local_4c;
  char *local_48;
  undefined4 local_44;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [4];
  undefined4 ***local_3c [5];
  uint local_28;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [4];
  undefined4 ***local_20 [5];
  uint local_c;
  int local_8;
  
  (**(code **)(*DAT_00c22ab8 + 0x30))(0,0);
  iVar1 = DAT_00c22ab8[2];
  if (iVar1 != 0) {
    local_8 = **(int **)(iVar1 + 0xf0);
    if ((int *)local_8 != *(int **)(iVar1 + 0xf0)) {
      do {
        iVar2 = local_8;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_40,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)(local_8 + 0x10));
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_24,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)(iVar2 + 0x2c));
        ppppuVar4 = (undefined4 ****)local_20[0];
        if (local_c < 0x10) {
          ppppuVar4 = local_20;
        }
        ppppuVar3 = (undefined4 ****)local_3c[0];
        if (local_28 < 0x10) {
          ppppuVar3 = local_3c;
        }
        FUN_00921740(ppppuVar3,ppppuVar4);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
        thunk_FUN_0041a602();
      } while (local_8 != *(int *)(iVar1 + 0xf0));
    }
    local_44 = 0;
    local_6c = "averageFPS";
    local_68[0] = "dedicated";
    local_68[1] = "reservedslots";
    local_68[2] = "roundTime";
    local_68[3] = "roundTimeRemain";
    local_58 = "status";
    local_54 = "tickets1";
    local_50 = "tickets2";
    local_4c = "mapId";
    local_48 = "gameId";
    ppcVar6 = &local_6c;
    pcVar5 = "averageFPS";
    do {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,pcVar5);
      FUN_004bf226(local_40,1,local_24);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      ppppuVar4 = (undefined4 ****)local_3c[0];
      if (local_28 < 0x10) {
        ppppuVar4 = local_3c;
      }
      FUN_00921740(pcVar5,ppppuVar4);
      ppcVar6 = ppcVar6 + 1;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
      pcVar5 = *ppcVar6;
    } while (pcVar5 != (char *)0x0);
  }
  return;
}


