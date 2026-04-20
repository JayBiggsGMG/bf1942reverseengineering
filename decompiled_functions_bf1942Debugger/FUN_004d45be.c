/*
 * Program: BF1942_r.exe
 * Function: FUN_004d45be
 * Entry: 004d45be
 * Naming: address-based
 */


void FUN_004d45be(void)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  undefined2 *in_ECX;
  float10 fVar4;
  undefined4 uVar5;
  int iVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  uVar5 = 0x41800000;
  fVar4 = (float10)thunk_FUN_00477ab1(0);
  uVar2 = FUN_004d433b((float)fVar4,uVar5);
  uVar5 = 0x41800000;
  *in_ECX = uVar2;
  fVar4 = (float10)thunk_FUN_00477ab1(1);
  uVar2 = FUN_004d433b((float)fVar4,uVar5);
  uVar5 = 0x41800000;
  in_ECX[1] = uVar2;
  fVar4 = (float10)thunk_FUN_00477ab1(2);
  uVar2 = FUN_004d433b((float)fVar4,uVar5);
  uVar5 = 0x41800000;
  in_ECX[2] = uVar2;
  fVar4 = (float10)thunk_FUN_00477ab1(3);
  uVar2 = FUN_004d433b((float)fVar4,uVar5);
  uVar5 = 0x41800000;
  in_ECX[3] = uVar2;
  fVar4 = (float10)thunk_FUN_00477ab1(4);
  uVar2 = FUN_004d433b((float)fVar4,uVar5);
  uVar5 = 0x41800000;
  in_ECX[4] = uVar2;
  fVar4 = (float10)thunk_FUN_00477ab1(5);
  uVar2 = FUN_004d433b((float)fVar4,uVar5);
  *(undefined4 *)(in_ECX + 6) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  in_ECX[5] = uVar2;
  cVar1 = thunk_FUN_0042211b(8);
  if (cVar1 != '\0') {
    *(undefined4 *)(in_ECX + 6) = 1;
  }
  cVar1 = thunk_FUN_0042211b(0x17);
  if (cVar1 != '\0') {
    *(byte *)((int)in_ECX + 0xd) = *(byte *)((int)in_ECX + 0xd) | 0x80;
  }
  cVar1 = thunk_FUN_0042211b(9);
  if (cVar1 != '\0') {
    *(uint *)(in_ECX + 6) = *(uint *)(in_ECX + 6) | 2;
  }
  cVar1 = thunk_FUN_0042211b(10);
  if (cVar1 != '\0') {
    *(uint *)(in_ECX + 6) = *(uint *)(in_ECX + 6) | 4;
  }
  cVar1 = thunk_FUN_0042211b(0xd);
  if (cVar1 != '\0') {
    *(uint *)(in_ECX + 6) = *(uint *)(in_ECX + 6) | 0x20;
  }
  cVar1 = thunk_FUN_0042211b(0xc);
  if (cVar1 != '\0') {
    *(uint *)(in_ECX + 6) = *(uint *)(in_ECX + 6) | 0x10;
  }
  cVar1 = thunk_FUN_0042211b(0x18);
  if (cVar1 != '\0') {
    *(byte *)(in_ECX + 7) = *(byte *)(in_ECX + 7) | 1;
  }
  cVar1 = thunk_FUN_0042211b(0x19);
  if (cVar1 != '\0') {
    *(byte *)(in_ECX + 7) = *(byte *)(in_ECX + 7) | 2;
  }
  cVar1 = thunk_FUN_0042211b(0xe);
  if (cVar1 != '\0') {
    *(uint *)(in_ECX + 6) = *(uint *)(in_ECX + 6) | 0x40;
  }
  cVar1 = thunk_FUN_0042211b(0xf);
  if (cVar1 != '\0') {
    *(byte *)(in_ECX + 6) = *(byte *)(in_ECX + 6) | 0x80;
  }
  cVar1 = thunk_FUN_0042211b(0x10);
  if (cVar1 != '\0') {
    *(uint *)(in_ECX + 6) = *(uint *)(in_ECX + 6) | 0x100;
  }
  cVar1 = thunk_FUN_0042211b(0x11);
  if (cVar1 != '\0') {
    *(byte *)((int)in_ECX + 0xd) = *(byte *)((int)in_ECX + 0xd) | 2;
  }
  cVar1 = thunk_FUN_0042211b(0x12);
  if (cVar1 != '\0') {
    *(byte *)((int)in_ECX + 0xd) = *(byte *)((int)in_ECX + 0xd) | 4;
  }
  cVar1 = thunk_FUN_0042211b(0x13);
  if (cVar1 != '\0') {
    *(byte *)((int)in_ECX + 0xd) = *(byte *)((int)in_ECX + 0xd) | 8;
  }
  cVar1 = thunk_FUN_0042211b(0x14);
  if (cVar1 != '\0') {
    *(byte *)((int)in_ECX + 0xd) = *(byte *)((int)in_ECX + 0xd) | 0x10;
  }
  cVar1 = thunk_FUN_0042211b(0x15);
  if (cVar1 != '\0') {
    *(byte *)((int)in_ECX + 0xd) = *(byte *)((int)in_ECX + 0xd) | 0x20;
  }
  cVar1 = thunk_FUN_0042211b(0x16);
  if (cVar1 != '\0') {
    *(byte *)((int)in_ECX + 0xd) = *(byte *)((int)in_ECX + 0xd) | 0x40;
  }
  cVar1 = thunk_FUN_0042211b(0x1c);
  if (cVar1 != '\0') {
    *(byte *)(in_ECX + 7) = *(byte *)(in_ECX + 7) | 0x10;
  }
  cVar1 = thunk_FUN_0042211b(0x1d);
  if (cVar1 != '\0') {
    *(byte *)(in_ECX + 7) = *(byte *)(in_ECX + 7) | 0x20;
  }
  cVar1 = thunk_FUN_0042211b(0x30);
  if (cVar1 != '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"c:\\sandbox\\bf1942-head\\bfmultiplayer\\PlayerAction.h");
    iVar3 = FUN_006018db(4,local_3c,0x139,local_20);
    iVar6 = 0x28;
    this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                           "playeraction, input out of range, only supports 32:buttons at the momemnt. bit:"
                          );
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,iVar6);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    *(uint *)(in_ECX + 8) = *(uint *)(in_ECX + 8) | 0x100;
  }
  cVar1 = thunk_FUN_0042211b(0x1b);
  if (cVar1 != '\0') {
    *(byte *)(in_ECX + 7) = *(byte *)(in_ECX + 7) | 8;
  }
  cVar1 = thunk_FUN_0042211b(0x1a);
  if (cVar1 != '\0') {
    *(byte *)(in_ECX + 7) = *(byte *)(in_ECX + 7) | 4;
  }
  cVar1 = thunk_FUN_0042211b(0x1e);
  if (cVar1 != '\0') {
    *(byte *)(in_ECX + 7) = *(byte *)(in_ECX + 7) | 0x40;
  }
  cVar1 = thunk_FUN_0042211b(0x1f);
  if (cVar1 != '\0') {
    *(byte *)(in_ECX + 7) = *(byte *)(in_ECX + 7) | 0x80;
  }
  cVar1 = thunk_FUN_0042211b(0x20);
  if (cVar1 != '\0') {
    *(byte *)((int)in_ECX + 0xf) = *(byte *)((int)in_ECX + 0xf) | 1;
  }
  cVar1 = thunk_FUN_0042211b(0x21);
  if (cVar1 != '\0') {
    *(byte *)((int)in_ECX + 0xf) = *(byte *)((int)in_ECX + 0xf) | 2;
  }
  cVar1 = thunk_FUN_0042211b(0xb);
  if (cVar1 != '\0') {
    *(uint *)(in_ECX + 6) = *(uint *)(in_ECX + 6) | 8;
  }
  return;
}


