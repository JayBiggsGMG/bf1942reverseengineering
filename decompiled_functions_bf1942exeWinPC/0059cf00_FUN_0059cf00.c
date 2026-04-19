// Function: FUN_0059cf00
// Address: 0059cf00


undefined4
FUN_0059cf00(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_3)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  uint uVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_c0 [20];
  undefined4 uStack_ac;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_a4 [8];
  undefined4 uStack_9c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_70 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  FUN_00581010();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70,"exit");
  iVar1 = FUN_00580ef0();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70);
  if (iVar1 != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70,"quit");
    iVar1 = FUN_00580ef0();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70);
    if (iVar1 != 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70,"run");
      iVar1 = FUN_00580ef0();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70);
      if (iVar1 == 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                  (param_3,"Wrong syntax!: \"run\" not allowed as alias.");
        return 2;
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_70,"include");
      iVar1 = FUN_00580ef0();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70);
      if (iVar1 != 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_70,"alias");
        iVar1 = FUN_00580ef0();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70);
        if (iVar1 == 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          operator=(param_3,"Wrong syntax!: \"alias\" not allowed as alias.");
          return 2;
        }
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_70,"unalias");
        iVar1 = FUN_00580ef0();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70);
        if (iVar1 != 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_70,"listalias");
          iVar1 = FUN_00580ef0();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70);
          if (iVar1 != 0) {
            uVar5 = 0;
            uVar2 = std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    size(param_1);
            if (uVar2 != 0) {
              do {
                pcVar3 = std::
                         basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         ::operator[](param_1,uVar5);
                if ((((*pcVar3 < 'a') ||
                     (pcVar3 = std::
                               basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                               ::operator[](param_1,uVar5), 'z' < *pcVar3)) &&
                    ((pcVar3 = std::
                               basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                               ::operator[](param_1,uVar5), *pcVar3 < '0' ||
                     (pcVar3 = std::
                               basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                               ::operator[](param_1,uVar5), '9' < *pcVar3)))) &&
                   (pcVar3 = std::
                             basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             ::operator[](param_1,uVar5), *pcVar3 != '_')) {
                  uStack_9c = 0x59d20e;
                  pcVar3 = (char *)std::operator+((char *)local_38,
                                                  (
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)"Wrong syntax!: \"");
                  pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            *)std::operator+(local_70,pcVar3);
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::operator=(param_3,pbVar4);
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (local_70);
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (local_38);
                  return 2;
                }
                uVar5 = uVar5 + 1;
                uVar2 = std::
                        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        ::size(param_1);
              } while (uVar5 < uVar2);
            }
            uStack_ac = 0x59d18a;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_a4,param_2);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_c0,param_1);
            FUN_00446620(local_70);
            FUN_00444640();
            FUN_0044b8b0();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70);
            return 1;
          }
        }
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                  (param_3,"Wrong syntax!: \"unalias\" not allowed as alias.");
        return 2;
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                (param_3,"Wrong syntax!: \"include\" not allowed as alias.");
      return 2;
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (param_3,"Wrong syntax!: \"exit\" not allowed as alias.");
  return 2;
}


