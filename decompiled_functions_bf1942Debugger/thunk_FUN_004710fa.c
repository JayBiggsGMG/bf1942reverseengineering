/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004710fa
 * Entry: 00402a72
 * Naming: address-based
 */


void thunk_FUN_004710fa(char param_1)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_130 [12];
  undefined4 uStack_124;
  undefined4 uStack_120;
  float fVar4;
  char cVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_24 [28];
  int iStack_8;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_40,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_24,"BFMainNewRend\\Setup.cpp");
  uStack_120 = 0x471141;
  iVar1 = FUN_006018db();
  cVar5 = param_1;
  pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                           "toggleGamePause; outputmessage=");
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,(bool)cVar5);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_40);
  iVar1 = thunk_FUN_00470158();
  if (iVar1 != 0) {
    iVar1 = (**(code **)(*DAT_00c06104 + 0x74))();
    if (iVar1 != 2) {
      if (*(char *)(iStack_8 + 0x8c0) == '\0') {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_40,"BFMainNewRend\\Setup.cpp");
        uStack_120 = 0x4711d7;
        iVar1 = FUN_006018db();
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                        "toggleGamePause; setting m_togglePause to true");
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_40);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
        *(undefined1 *)(iStack_8 + 0x8c0) = 1;
        *(char *)(iStack_8 + 0x8c1) = param_1;
      }
      else {
        iVar1 = (**(code **)(*DAT_00c06104 + 0x74))();
        if (iVar1 != 3) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_24,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_40,"BFMainNewRend\\Setup.cpp");
          uStack_120 = 0x47125b;
          iVar1 = FUN_006018db();
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                          "toggleGamePause; setting m_togglePause to false");
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_40);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
          *(undefined1 *)(iStack_8 + 0x8c0) = 0;
          iVar1 = (**(code **)(*DAT_00c06104 + 0x74))();
          if (iVar1 == 4) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_24,"");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_40,"BFMainNewRend\\Setup.cpp");
            uStack_120 = 0x4712d1;
            iVar1 = FUN_006018db();
            std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                            "toggleGamePause; was paused, resetting to previous game status");
            FUN_00601a5c();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_40);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_24);
            FUN_0077ea02();
            (**(code **)(*DAT_00c06104 + 0x78))();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_24,"");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_40,"BFMainNewRend\\Setup.cpp");
            iVar1 = *(int *)(DAT_00d07898 + 0x10);
            uStack_120 = 0;
            uStack_124 = 0x471350;
            iVar3 = FUN_006018db();
            fVar4 = (float)*(int *)(iVar1 + 0x14) * 0.01;
            uStack_120 = 0x471368;
            pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                     (iVar3 + 0x40),"GroupVolumeManager::setVolume: ");
            std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,fVar4);
            FUN_00601a5c();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_40);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_24);
          }
          else {
            if (param_1 == '\0') {
              FUN_0077ea02();
            }
            else {
              FUN_0077f1ee();
            }
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_24,"");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_40,"BFMainNewRend\\Setup.cpp");
            uStack_120 = 0x4713ee;
            iVar1 = FUN_006018db();
            std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                            "toggleGamePause; pausing");
            FUN_00601a5c();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_40);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_24);
            DAT_00c1db2c = (**(code **)(*DAT_00c06104 + 0x74))();
            (**(code **)(*DAT_00c06104 + 0x78))();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_24,"");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_40,"BFMainNewRend\\Setup.cpp");
            uStack_120 = 0;
            uStack_124 = 0x471463;
            iVar1 = FUN_006018db();
            std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                            "GroupVolumeManager::setVolume(0.0f)");
            FUN_00601a5c();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_40);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_24);
          }
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_130,"Default");
          FUN_0090cc95();
        }
      }
    }
  }
  return;
}


