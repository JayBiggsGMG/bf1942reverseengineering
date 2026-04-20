// Original: checkForPatchAndTrackUsage
// Cleaned: checkForPatchAndTrackUsage
// Address: 0x08110540


/* dice::gamespy::GPatch::checkForPatchAndTrackUsage(int, int, char const*, int, void (*)(int, int,
   char const*, int, char const*, void*), int, void*) */

void dice::gamespy::GPatch::checkForPatchAndTrackUsage
               (int param_1,int param_2,char *param_3,int param_4,
               _func_void_int_int_char_ptr_int_char_ptr_void_ptr *param_5,int param_6,void *param_7)

{
  ptCheckForPatchAndTrackUsage();
  return;
}

