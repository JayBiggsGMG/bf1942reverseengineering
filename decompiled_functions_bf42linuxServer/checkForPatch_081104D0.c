// Original: checkForPatch
// Cleaned: checkForPatch
// Address: 0x081104D0


/* dice::gamespy::GPatch::checkForPatch(int, char const*, int, void (*)(int, int, char const*, int,
   char const*, void*), int, void*) */

void dice::gamespy::GPatch::checkForPatch
               (int param_1,char *param_2,int param_3,
               _func_void_int_int_char_ptr_int_char_ptr_void_ptr *param_4,int param_5,void *param_6)

{
  ptCheckForPatch();
  return;
}

