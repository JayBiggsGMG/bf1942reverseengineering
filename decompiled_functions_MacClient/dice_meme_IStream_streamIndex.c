/*
 * Program: Battlefield 1942
 * Function: dice::meme::IStream::streamIndex
 * Entry: 00526c40
 * Naming: semantic
 */


/* dice::meme::IStream::streamIndex(int&, int (*)(int), char const* (*)(int), char const*) */

void __thiscall
dice::meme::IStream::streamIndex
          (IStream *this,int *param_1,_func_int_int *param_2,_func_char_ptr_int *param_3,
          char *param_4)

{
  int *piVar1;
  
  piVar1 = (int *)firstStream(this);
  (**(code **)(*piVar1 + 0x40))(piVar1,param_1,param_4);
  return;
}


