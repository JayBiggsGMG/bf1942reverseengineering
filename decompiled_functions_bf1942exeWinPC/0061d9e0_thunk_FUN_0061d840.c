// Function: thunk_FUN_0061d840
// Address: 0061d9e0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __thiscall
thunk_FUN_0061d840(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                   *param_1,float param_2,float param_3)

{
  bool bVar1;
  
  bVar1 = std::operator==(param_1,"+");
  if (!bVar1) {
    bVar1 = std::operator==(param_1,(char *)&PTR_LAB_0091557c);
    if (!bVar1) {
      bVar1 = std::operator==(param_1,"-");
      if (!bVar1) {
        bVar1 = std::operator==(param_1,"sub");
        if (!bVar1) {
          bVar1 = std::operator==(param_1,"*");
          if (!bVar1) {
            bVar1 = std::operator==(param_1,"mul");
            if (!bVar1) {
              bVar1 = std::operator==(param_1,"/");
              if (!bVar1) {
                bVar1 = std::operator==(param_1,(char *)&PTR_LAB_0076695f_5_00915570);
                if (!bVar1) {
                  return (float10)_DAT_008c41ac;
                }
              }
              return (float10)param_2 / (float10)param_3;
            }
          }
          return (float10)param_2 * (float10)param_3;
        }
      }
      return (float10)param_2 - (float10)param_3;
    }
  }
  return (float10)param_2 + (float10)param_3;
}


