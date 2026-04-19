// Function: FUN_0045a230
// Address: 0045a230


int * __fastcall FUN_0045a230(int *param_1)

{
  char local_40 [64];
  
  if (*param_1 == 1) {
    sprintf(local_40,"%f",(double)(float)param_1[8]);
  }
  else {
    if (*param_1 != 0) goto LAB_0045a284;
    sprintf(local_40,"%d");
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 9),local_40);
LAB_0045a284:
  return param_1 + 9;
}


