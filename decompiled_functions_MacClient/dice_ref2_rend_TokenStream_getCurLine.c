/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TokenStream::getCurLine
 * Entry: 002327e4
 * Naming: semantic
 */


/* dice::ref2::rend::TokenStream::getCurLine() */

void dice::ref2::rend::TokenStream::getCurLine(void)

{
  ulonglong uVar1;
  string *in_r3;
  int *in_r4;
  int iVar2;
  uint uVar3;
  
  iVar2 = 0;
  *(undefined4 *)in_r3 = 0;
  uVar3 = 0;
  *(undefined4 *)(in_r3 + 4) = 0;
  *(undefined4 *)(in_r3 + 8) = 0;
  do {
    if ((uint)in_r4[1] <= uVar3) {
      return;
    }
    if (*(int *)(*in_r4 + iVar2 + 0xc) == *(int *)(*in_r4 + in_r4[3] * 0x10 + 0xc)) {
      if (((ulonglong)(byte)*in_r3 << 0x20) >> 0x27 == 0) {
        uVar1 = (ulonglong)(byte)*in_r3 & 0x7f;
      }
      else {
        uVar1 = (ulonglong)*(uint *)(in_r3 + 4);
      }
      if (uVar1 != 0) {
        std::string::append(in_r3," ");
      }
      std::string::append(in_r3);
    }
    else if ((uint)in_r4[3] < uVar3) {
      return;
    }
    iVar2 = iVar2 + 0x10;
    uVar3 = uVar3 + 1;
  } while( true );
}


