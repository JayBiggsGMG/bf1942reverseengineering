// Function: FUN_00735cf0
// Address: 00735cf0


void __fastcall FUN_00735cf0(int *param_1)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  undefined4 uVar4;
  float unaff_EBX;
  float unaff_EBP;
  float unaff_ESI;
  code *pcVar5;
  float unaff_EDI;
  float10 fVar6;
  int *unaff_retaddr;
  float fVar7;
  float fVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  float fStack_150;
  float fStack_13c;
  float fStack_138;
  float fStack_134;
  float afStack_130 [5];
  undefined1 auStack_11c [8];
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_114 [4]
  ;
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_110 [4];
  basic_ostream<char,struct_std::char_traits<char>_> abStack_10c [100];
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_a8 [12]
  ;
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_9c [8];
  undefined1 auStack_94 [12];
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_88 [136];
  
  fStack_150 = 1.4013e-45;
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_110,3);
  fStack_150 = 1.4013e-45;
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_88,3);
  fStack_150 = 1.0594492e-38;
  fVar6 = (float10)(**(code **)(*param_1 + 4))();
  afStack_130[0] = (float)fVar6;
  fStack_150 = 1.4013e-45;
  (**(code **)(param_1[1] + 0x2c))();
  iVar1 = FUN_0078fe10(&fStack_13c,&stack0xfffffec0,&fStack_138);
  pcVar5 = operator<<_exref;
  if (iVar1 == 0) {
    std::operator<<(abStack_10c,"*** No choosen strategy ***");
  }
  else {
    fVar7 = fStack_134 - fStack_138;
    pcVar11 = "/";
    pcVar10 = " : ";
    pcVar9 = " ";
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00735300();
    pcVar5 = operator<<_exref;
    pbVar3 = std::operator<<(abStack_10c,"Axis: ");
    pbVar3 = std::operator<<(pbVar3,pbVar2);
    pbVar3 = std::operator<<(pbVar3,pcVar9);
    pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,fVar7);
    pbVar3 = std::operator<<(pbVar3,pcVar10);
    pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,unaff_EBX);
    pbVar3 = std::operator<<(pbVar3,pcVar11);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,fStack_13c);
  }
  iVar1 = *unaff_retaddr;
  uVar4 = std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          str(abStack_114);
  (**(code **)(iVar1 + 0x10))(0,0,uVar4);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &fStack_13c);
  (**(code **)(param_1[1] + 0x2c))(2);
  iVar1 = FUN_0078fe10(&stack0xfffffeb4,&fStack_150,&stack0xfffffeb8);
  if (iVar1 == 0) {
    (*pcVar5)(auStack_11c,"*** No choosen strategy ***");
  }
  else {
    fVar7 = unaff_EBP - unaff_ESI;
    fVar8 = fStack_150;
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00735300(&DAT_008c391c,fVar7,&DAT_008d8a18,fStack_150,&DAT_008c3830);
    pbVar3 = (basic_ostream<char,struct_std::char_traits<char>_> *)(*pcVar5)(auStack_94,"Allies: ");
    pbVar3 = std::operator<<(pbVar3,pbVar2);
    pbVar3 = (basic_ostream<char,struct_std::char_traits<char>_> *)(*pcVar5)(pbVar3);
    pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,fVar7);
    pbVar3 = (basic_ostream<char,struct_std::char_traits<char>_> *)(*pcVar5)(pbVar3);
    pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,fVar8);
    pbVar3 = (basic_ostream<char,struct_std::char_traits<char>_> *)(*pcVar5)(pbVar3);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,unaff_EDI);
  }
  iVar1 = *unaff_retaddr;
  uVar4 = std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          str(abStack_9c);
  (**(code **)(iVar1 + 0x10))(0,0x41200000,uVar4);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xfffffeb4);
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_(abStack_a8);
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_((basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      *)afStack_130);
  return;
}


