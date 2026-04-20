/*
 * Program: BF1942_r.exe
 * Function: FUN_00625027
 * Entry: 00625027
 * Naming: address-based
 */


undefined4
FUN_00625027(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_3)

{
  int iVar1;
  uint uVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  uint uVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_c0 [20];
  undefined4 uStack_ac;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_a4 [8];
  undefined4 uStack_9c;
  char *pcVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_7c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_60 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [36];
  
  FUN_00601de9();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"exit");
  iVar1 = FUN_00601cf4();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
  if (iVar1 != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"quit");
    iVar1 = FUN_00601cf4();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    if (iVar1 != 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"run");
      iVar1 = FUN_00601cf4();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      if (iVar1 == 0) {
        pcVar5 = "Wrong syntax!: \"run\" not allowed as alias.";
      }
      else {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_28,"include");
        iVar1 = FUN_00601cf4();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
        if (iVar1 == 0) {
          pcVar5 = "Wrong syntax!: \"include\" not allowed as alias.";
        }
        else {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_28,"alias");
          iVar1 = FUN_00601cf4();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
          if (iVar1 == 0) {
            pcVar5 = "Wrong syntax!: \"alias\" not allowed as alias.";
          }
          else {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_28,"unalias");
            iVar1 = FUN_00601cf4();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
            if (iVar1 != 0) {
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_28,"listalias");
              iVar1 = FUN_00601cf4();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_28);
              if (iVar1 != 0) {
                uVar4 = 0;
                uVar2 = std::
                        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        ::size(param_1);
                if (uVar2 != 0) {
                  do {
                    pcVar5 = std::
                             basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             ::operator[](param_1,uVar4);
                    if ((((*pcVar5 < 'a') ||
                         (pcVar5 = std::
                                   basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                   ::operator[](param_1,uVar4), 'z' < *pcVar5)) &&
                        ((pcVar5 = std::
                                   basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                   ::operator[](param_1,uVar4), *pcVar5 < '0' ||
                         (pcVar5 = std::
                                   basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                   ::operator[](param_1,uVar4), '9' < *pcVar5)))) &&
                       (pcVar5 = std::
                                 basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                 ::operator[](param_1,uVar4), *pcVar5 != '_')) {
                      uStack_9c = 0x625294;
                      pcVar5 = (char *)std::operator+((char *)local_60,
                                                      (
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)"Wrong syntax!: \"");
                      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                *)std::operator+(local_28,pcVar5);
                      std::
                      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                      operator=(param_3,pbVar3);
                      std::
                      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                (local_28);
                      std::
                      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                (local_60);
                      return 2;
                    }
                    uVar4 = uVar4 + 1;
                    uVar2 = std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::size(param_1);
                  } while (uVar4 < uVar2);
                }
                uStack_ac = 0x62521e;
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (abStack_a4,param_2);
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (abStack_c0,param_1);
                thunk_FUN_00477adb(local_44);
                thunk_FUN_00474483();
                thunk_FUN_0047ffdd();
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_60);
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_7c);
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_28);
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_44);
                return 1;
              }
            }
            pcVar5 = "Wrong syntax!: \"unalias\" not allowed as alias.";
          }
        }
      }
      goto LAB_0062506e;
    }
  }
  pcVar5 = "Wrong syntax!: \"exit\" not allowed as alias.";
LAB_0062506e:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (param_3,pcVar5);
  return 2;
}


