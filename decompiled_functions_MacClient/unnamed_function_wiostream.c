/*
 * Program: Battlefield 1942
 * Function: std::wiostream::wiostream
 * Entry: 008a5780
 * Naming: semantic
 */


/* std::wiostream::wiostream(std::wstreambuf*) */

void __thiscall std::wiostream::wiostream(wiostream *this,wstreambuf *param_1)

{
  wistream::wistream((wistream *)this,param_1 + 4);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(this + *(int *)(*(int *)(this + 8) + -0xc) + 8) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)this = *(undefined4 *)param_1;
  *(undefined4 *)(this + *(int *)(*(int *)this + -0xc)) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 0x18);
  return;
}


