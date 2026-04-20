/*
 * Program: Battlefield 1942
 * Function: Metrowerks::bufferedbuf<char,std::char_traits<char>>::seekpos
 * Entry: 008768e0
 * Naming: semantic
 */


/* Metrowerks::bufferedbuf<char, std::char_traits<char> >::seekpos(std::fpos<int>,
   std::ios_base::openmode) */

void Metrowerks::bufferedbuf<char,std::char_traits<char>>::seekpos
               (undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,ulonglong param_6)

{
  int iVar2;
  ulonglong uVar1;
  undefined4 uStack00000020;
  undefined4 uStack00000024;
  undefined4 uStack00000028;
  
  if ((*(char *)(param_2 + 0x13) == '\0') || ((param_6 & 0x18) == 0)) {
    param_1[1] = 0xffffffff;
    *param_1 = 0xffffffff;
    param_1[2] = 0;
  }
  else {
    uStack00000020 = param_3;
    uStack00000024 = param_4;
    uStack00000028 = param_5;
    iVar2 = (**(code **)(*param_2 + 0x18))(param_2);
    if (iVar2 < 0) {
      param_1[1] = 0xffffffff;
      *param_1 = 0xffffffff;
      param_1[2] = 0;
    }
    else {
      uVar1 = (**(code **)(*param_2 + 0x40))(param_2,uStack00000020,uStack00000024,0);
      if ((uVar1 ^ 0x80000000) < 0x80000000) {
        param_1[1] = 0xffffffff;
        *param_1 = 0xffffffff;
        param_1[2] = 0;
      }
      else {
        param_1[1] = uStack00000024;
        *param_1 = uStack00000020;
        param_1[2] = param_5;
      }
    }
  }
  return;
}


