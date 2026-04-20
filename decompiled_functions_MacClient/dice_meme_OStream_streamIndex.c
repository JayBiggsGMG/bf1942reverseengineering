/*
 * Program: Battlefield 1942
 * Function: dice::meme::OStream::streamIndex
 * Entry: 005277e0
 * Naming: semantic
 */


/* dice::meme::OStream::streamIndex(int&, int (*)(int), char const* (*)(int), char const*) */

void __thiscall
dice::meme::OStream::streamIndex
          (OStream *this,int *param_1,_func_int_int *param_2,_func_char_ptr_int *param_3,
          char *param_4)

{
  (**(code **)(*(int *)this + 0x40))(this,param_1,param_4,param_3);
  return;
}


