/*
 * Program: BF1942_r.exe
 * Function: FUN_0075edc9
 * Entry: 0075edc9
 * Naming: address-based
 */


void FUN_0075edc9(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b89a50;
  if ((CODBCFieldInfo *)in_ECX[4] != (CODBCFieldInfo *)0x0) {
    CODBCFieldInfo::_vector_deleting_destructor_((CODBCFieldInfo *)in_ECX[4],3);
  }
  if (in_ECX[5] != 0) {
    thunk_FUN_00494f9e(in_ECX[5]);
  }
  return;
}


