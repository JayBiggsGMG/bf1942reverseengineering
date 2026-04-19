// Function: FUN_006851c0
// Address: 006851c0


void __fastcall FUN_006851c0(int param_1)

{
  char cVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar2;
  undefined4 uVar3;
  int iVar4;
  void *pvVar5;
  char *pcVar6;
  undefined4 uVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_164 [28];
  int aiStack_148 [2];
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
  local_140 [320];
  
  if (*(int *)(param_1 + 0x20) != -1) {
    std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_140,2)
    ;
    iVar4 = *(int *)(param_1 + 0x20);
    pcVar6 = "_lgt.tga";
    pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_140,
                             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              *)(*(int *)(param_1 + 8) + 0x394));
    pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,iVar4);
    std::operator<<(pbVar2,pcVar6);
    uVar7 = *(undefined4 *)(param_1 + 0x1c);
    iVar4 = *DAT_009a99d8;
    uVar3 = std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ::str(local_140);
    cVar1 = (**(code **)(iVar4 + 0x14))(uVar3,uVar7);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffffe80);
    if (cVar1 == '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xfffffe80,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_164,"");
      iVar4 = FUN_005821a0(4,abStack_164,0,&stack0xfffffe80);
      pvVar5 = std::ios_base::operator_void_
                         ((ios_base *)((int)aiStack_148 + *(int *)(aiStack_148[0] + 4)));
      pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                               "Error saving lightmap: ");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,pvVar5);
      FUN_00582270();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_164);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xfffffe80);
    }
    *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x24) = 0;
    std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    _vbase_destructor_((basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)aiStack_148);
  }
  return;
}


