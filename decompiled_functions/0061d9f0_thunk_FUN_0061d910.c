// Function: thunk_FUN_0061d910
// Address: 0061d9f0


int __fastcall
thunk_FUN_0061d910(int param_1,
                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_2,int param_3)

{
  bool bVar1;
  
  bVar1 = std::operator==(param_2,"+");
  if (!bVar1) {
    bVar1 = std::operator==(param_2,(char *)&PTR_LAB_0091557c);
    if (!bVar1) {
      bVar1 = std::operator==(param_2,"-");
      if (!bVar1) {
        bVar1 = std::operator==(param_2,"sub");
        if (!bVar1) {
          bVar1 = std::operator==(param_2,"*");
          if (!bVar1) {
            bVar1 = std::operator==(param_2,"mul");
            if (!bVar1) {
              bVar1 = std::operator==(param_2,"/");
              if (!bVar1) {
                bVar1 = std::operator==(param_2,(char *)&PTR_LAB_0076695f_5_00915570);
                if (!bVar1) {
                  return 0;
                }
              }
              return param_1 / param_3;
            }
          }
          return param_1 * param_3;
        }
      }
      return param_1 - param_3;
    }
  }
  return param_3 + param_1;
}


