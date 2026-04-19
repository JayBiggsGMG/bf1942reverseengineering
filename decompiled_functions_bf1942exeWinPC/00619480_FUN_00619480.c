// Function: FUN_00619480
// Address: 00619480


undefined4 __fastcall FUN_00619480(undefined4 param_1,int *param_2)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar1;
  char cVar2;
  char *pcVar3;
  undefined4 uVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  int *piVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_ac [32];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *local_8c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *local_88;
  undefined4 local_84;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *local_80;
  uint local_7c;
  undefined1 auStack_78 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_70 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_54 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_38 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1c [28];
  
  local_8c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0;
  local_88 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0;
  local_84 = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_ac,"Objects/Vehicles/Assembly/");
  FUN_0040f5d0();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_ac);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_ac,"Objects/Vehicles/Land/");
  FUN_0040f5d0();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_ac);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_ac,"Objects/Vehicles/Air/");
  FUN_0040f5d0();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_ac);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_ac,"Objects/Vehicles/Sea/");
  FUN_0040f5d0();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_ac);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_ac,"Objects/Vehicles/Other/");
  FUN_0040f5d0();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_ac);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_ac,"Objects/Vehicles/Other/");
  FUN_0040f5d0();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_ac);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_ac,"Objects/Stationary_Weapons/");
  FUN_0040f5d0();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_ac);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_ac,"Objects/Buildings/EasternEurope/");
  FUN_0040f5d0();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_ac);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_ac,"Objects/Buildings/WesternEurope/");
  FUN_0040f5d0();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_ac);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_ac,"Objects/Buildings/Pacific/");
  FUN_0040f5d0();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_ac);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_ac,"Objects/Buildings/Common/");
  FUN_0040f5d0();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_ac);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_ac,"Objects/Buildings/Africa/");
  FUN_0040f5d0();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_ac);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_ac,"Objects/MOVE_FILES/");
  FUN_0040f5d0();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_ac);
  FUN_00583840();
  local_7c = 0;
  pbVar7 = local_8c;
  while( true ) {
    pbVar1 = local_88;
    pbVar5 = local_8c;
    if ((local_8c ==
         (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0) ||
       ((uint)(((int)local_88 - (int)local_8c) / 0x1c) <= local_7c)) {
      FUN_00583850();
      if (pbVar5 != (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x0) {
        for (; pbVar5 != pbVar1; pbVar5 = pbVar5 + 0x1c) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar5);
        }
        FUN_0045bb60();
      }
      return 0;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (local_80,pbVar7);
    uVar9 = 0;
    uVar8 = 2;
    (**(code **)(*param_2 + 0x14))("/Objects.con",2,0);
    pcVar3 = (char *)std::operator+(abStack_38,pbVar7);
    uVar4 = std::operator+(abStack_70,pcVar3);
    cVar2 = FUN_00583a20(uVar4,uVar8,uVar9);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_70);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_38);
    if (cVar2 != '\0') {
      pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(*param_2 + 0x14))();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator+=
                (local_80,pbVar7);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator+=
                (local_80,"/");
      FUN_00583870();
      FUN_00583850();
      pbVar7 = local_88;
      for (; pbVar5 != pbVar7; pbVar5 = pbVar5 + 0x1c) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar5);
      }
      FUN_0045bb60();
      return 1;
    }
    pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*param_2 + 0x14))();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_ac,pbVar5);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::end(local_ac)
    ;
    piVar6 = (int *)std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    end(local_ac);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::erase
              (local_ac,auStack_78,*piVar6 + -3);
    uVar9 = 0;
    uVar8 = 2;
    pcVar3 = (char *)std::operator+(abStack_1c,pbVar7);
    uVar4 = std::operator+(abStack_54,pcVar3);
    cVar2 = FUN_00583a20(uVar4,uVar8,uVar9);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_54);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c);
    if (cVar2 != '\0') break;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_ac);
    local_7c = local_7c + 1;
    pbVar7 = pbVar7 + 0x1c;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator+=
            (local_80,local_ac);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator+=
            (local_80,"/");
  FUN_00583870();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_ac);
  FUN_00583850();
  FUN_0040f3a0();
  return 1;
}


