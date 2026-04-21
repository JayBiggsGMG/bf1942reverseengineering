// Function: FUN_005b9f50
// Address: 005b9f50


void FUN_005b9f50(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1c [28];
  
  DAT_009ab94d = DAT_009ab94c == '\0';
  DAT_009ab94c = '\x01';
  DAT_009ab94e = 1;
  uVar3 = FUN_00442640();
  iVar2 = 0;
  iVar4 = 0;
  for (; iVar1 = iVar2, uVar3 != 0; uVar3 = uVar3 >> 1) {
    iVar2 = iVar1 + 1;
    iVar4 = iVar1;
  }
  FUN_007249d0(iVar4);
  if (DAT_009ab950 == 0) {
    iVar4 = FUN_0045baf0(0x68);
    if (iVar4 == 0) {
      DAT_009ab950 = 0;
    }
    else {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_1c,"roadMap");
      DAT_009ab950 = FUN_007255c0(abStack_1c,0,0,6,DAT_00a89920,DAT_00a89918);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c);
    }
  }
  return;
}


