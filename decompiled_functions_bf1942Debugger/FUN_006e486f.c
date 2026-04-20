/*
 * Program: BF1942_r.exe
 * Function: FUN_006e486f
 * Entry: 006e486f
 * Naming: address-based
 */


bool FUN_006e486f(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1)

{
  char *lpFileName;
  DWORD DVar1;
  CHAR *lpBuffer;
  LPSTR *lpFilePart;
  CHAR local_204 [512];
  
  lpFilePart = (LPSTR *)0x0;
  lpBuffer = local_204;
  DVar1 = 0x200;
  lpFileName = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str(param_1);
  DVar1 = GetFullPathNameA(lpFileName,DVar1,lpBuffer,lpFilePart);
  if (DVar1 != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (param_1,local_204);
  }
  return DVar1 != 0;
}


