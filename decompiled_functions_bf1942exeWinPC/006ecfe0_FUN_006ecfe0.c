// Function: FUN_006ecfe0
// Address: 006ecfe0


undefined4 FUN_006ecfe0(char param_1)

{
  char cVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  int iVar3;
  char *pcVar4;
  char *_Str;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_240;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_23c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_234;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_230;
  undefined2 auStack_204 [2];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_200 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1e4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1c8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1ac [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_190 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_174 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_158 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_13c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_120 [28];
  char local_104 [260];
  
  pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_0069b790();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str(pbVar2);
  pbStack_230 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x6ed01d;
  sprintf(local_104,"%s/%s/%s");
  FUN_00583840();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &pbStack_240,local_104);
  FUN_00445c40(local_1e4);
  cVar1 = FUN_00583a20();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1e4);
  if (cVar1 != '\0') {
    iVar3 = FUN_005838c0();
    pcVar4 = (char *)FUN_0045baf0();
    FUN_00583890();
    pcVar4[iVar3] = '\0';
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_200,pcVar4)
    ;
    pcVar4 = (char *)auStack_204;
    auStack_204[0] = 10;
    _Str = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (abStack_200);
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             strtok(_Str,pcVar4);
    while (pbVar2 != (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )0x0) {
      pbStack_234 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x6ed0e5;
      pbStack_230 = pbVar2;
      cVar1 = FUN_006caaa0();
      if (cVar1 == '\0') {
        pbStack_234 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x6ed0fe;
        pbStack_230 = pbVar2;
        FUN_006caaa0();
      }
      pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               strtok((char *)0x0,(char *)auStack_204);
    }
    FUN_006c1520();
    FUN_00583870();
    FUN_0045bb60();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_200);
  }
  pbStack_23c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x6ed14b;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &pbStack_234,local_104);
  pbStack_23c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x6ed15e;
  FUN_00445ad0();
  if (param_1 == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1e4,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1ac,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_158,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_120,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c8,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_174,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_190,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_200,"");
    pbStack_230 = abStack_1c8;
    pbStack_234 = abStack_174;
    pbStack_23c = abStack_200;
    pbStack_240 = abStack_13c;
    (**(code **)(*DAT_009a9420 + 0x20))();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_200);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_190);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_174);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_120);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_158);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1ac);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1e4);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_13c);
  FUN_00583850();
  return 1;
}


