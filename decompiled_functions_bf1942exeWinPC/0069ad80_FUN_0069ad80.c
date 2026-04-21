// Function: FUN_0069ad80
// Address: 0069ad80


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fastcall FUN_0069ad80(int param_1)

{
  bool bVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 local_201;
  int local_200;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1fc [52];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1ac [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_190 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_174 [28];
  undefined *apuStack_158 [2];
  undefined **appuStack_150 [21];
  basic_ios<char,struct_std::char_traits<char>_> abStack_fc [52];
  int aiStack_c8 [23];
  istrstream aiStack_6c [52];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  local_200 = 0;
  FUN_007bc620(&local_201,&local_201);
  FUN_007bc620(&local_201,&local_201);
  *(undefined4 *)(param_1 + 0x1c) = 0x3f800000;
  FUN_007bc620(&local_201,&local_201);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x3c));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x58));
  pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_00581230();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x58),pbVar2);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1fc);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_174,"/");
  FUN_004452f0(local_190);
  pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
           basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                     (local_1ac,"font/");
  pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           std::operator+(local_1c,pbVar2);
  pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           std::operator+(local_38,pbVar2);
  pcVar3 = (char *)std::operator+(local_1fc,pbVar2);
  std::operator+(local_1c8,pcVar3);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1fc);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1ac);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_190);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_174);
  pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (local_1c8);
  FUN_00666700(pcVar3);
  iVar4 = FUN_006667f0();
  if (iVar4 == 0) {
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       (local_1ac,"font/");
    pcVar3 = (char *)std::operator+(local_190,pbVar2);
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::operator+(local_174,pcVar3);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (local_1c8,pbVar2);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_174);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_190);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1ac);
    pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(local_1c8);
    FUN_00666700(pcVar3);
    iVar4 = FUN_006667f0();
    if (iVar4 != 0) {
      uVar5 = FUN_0045baf0(iVar4);
      FUN_00666820(uVar5,iVar4);
      FUN_0069a070(uVar5,iVar4,1);
      bVar1 = std::ios_base::eof((ios_base *)((int)aiStack_c8 + *(int *)(aiStack_c8[0] + 4)));
      while (!bVar1) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1fc);
        std::operator>>((basic_istream<char,struct_std::char_traits<char>_> *)aiStack_c8,local_1fc);
        iVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                compare(local_1fc,"header");
        if (iVar4 == 0) {
          FUN_0069a0e0(aiStack_c8);
        }
        else {
          iVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::compare(local_1fc,"kerning");
          if (iVar4 == 0) {
            FUN_0069a470(aiStack_c8);
          }
          else {
            iVar4 = std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    compare(local_1fc,"glyphs");
            if (iVar4 == 0) {
              FUN_0069a520(aiStack_c8);
            }
          }
        }
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1fc);
        bVar1 = std::ios_base::eof((ios_base *)((int)aiStack_c8 + *(int *)(aiStack_c8[0] + 4)));
      }
      FUN_0045bb60(uVar5);
      *(undefined4 *)(param_1 + 0x18) = 0;
      local_200 = 800;
      iVar4 = FUN_0069a170(&local_200);
      if ((iVar4 < 1) || (8 < iVar4)) {
        iVar4 = 2;
      }
      *(int *)(param_1 + 0x18) = iVar4;
      *(float *)(param_1 + 0x1c) = (float)local_200 * _DAT_0091c828;
      FUN_0069a9f0(iVar4);
      std::istrstream::~istrstream(aiStack_6c);
      std::basic_ios<char,struct_std::char_traits<char>_>::
      ~basic_ios<char,struct_std::char_traits<char>_>
                ((basic_ios<char,struct_std::char_traits<char>_> *)aiStack_6c);
    }
    FUN_006667d0();
  }
  else {
    pcVar3 = (char *)FUN_0045baf0(iVar4);
    FUN_00666820(pcVar3,iVar4);
    apuStack_158[0] = &DAT_0091c820;
    std::basic_ios<char,struct_std::char_traits<char>_>::
    basic_ios<char,struct_std::char_traits<char>_>(abStack_fc);
    std::basic_istream<char,struct_std::char_traits<char>_>::
    basic_istream<char,struct_std::char_traits<char>_>
              ((basic_istream<char,struct_std::char_traits<char>_> *)apuStack_158,
               (basic_streambuf<char,struct_std::char_traits<char>_> *)appuStack_150,false,false);
    *(undefined ***)((int)apuStack_158 + *(int *)(apuStack_158[0] + 4)) = &PTR_LAB_0091c81c;
    std::basic_streambuf<char,struct_std::char_traits<char>_>::
    basic_streambuf<char,struct_std::char_traits<char>_>
              ((basic_streambuf<char,struct_std::char_traits<char>_> *)appuStack_150);
    appuStack_150[0] = &PTR_FUN_0091c7e8;
    std::strstreambuf::_Init((strstreambuf *)appuStack_150,iVar4,pcVar3,(char *)0x0,2);
    bVar1 = std::ios_base::eof((ios_base *)((int)apuStack_158 + *(int *)(apuStack_158[0] + 4)));
    while (!bVar1) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1fc);
      std::operator>>((basic_istream<char,struct_std::char_traits<char>_> *)apuStack_158,local_1fc);
      iVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              compare(local_1fc,"header");
      if (iVar4 == 0) {
        FUN_0069a0e0(apuStack_158);
      }
      else {
        iVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                compare(local_1fc,"kerning");
        if (iVar4 == 0) {
          FUN_0069a470(apuStack_158);
        }
        else {
          iVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::compare(local_1fc,"glyphs");
          if (iVar4 == 0) {
            FUN_0069a520(apuStack_158);
          }
        }
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1fc);
      bVar1 = std::ios_base::eof((ios_base *)((int)apuStack_158 + *(int *)(apuStack_158[0] + 4)));
    }
    FUN_0045bb60(pcVar3);
    *(undefined4 *)(param_1 + 0x18) = 0;
    local_200 = 800;
    iVar4 = FUN_0069a170(&local_200);
    if ((iVar4 < 1) || (8 < iVar4)) {
      iVar4 = 2;
    }
    *(int *)(param_1 + 0x18) = iVar4;
    *(float *)(param_1 + 0x1c) = (float)local_200 * _DAT_0091c828;
    FUN_0069a9f0(iVar4);
    std::istrstream::~istrstream((istrstream *)abStack_fc);
    std::basic_ios<char,struct_std::char_traits<char>_>::
    ~basic_ios<char,struct_std::char_traits<char>_>(abStack_fc);
  }
  FUN_006667d0();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c8);
  return param_1;
}


