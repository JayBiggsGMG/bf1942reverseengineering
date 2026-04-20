/*
 * Program: Battlefield 1942
 * Function: Metrowerks::bufferedbuf<wchar_t,std::char_traits<wchar_t>>::seekpos
 * Entry: 008ecc80
 * Naming: semantic
 */


/* Metrowerks::bufferedbuf<wchar_t, std::char_traits<wchar_t> >::seekpos(std::fpos<int>,
   std::ios_base::openmode) */

void Metrowerks::bufferedbuf<wchar_t,std::char_traits<wchar_t>>::seekpos
               (undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,ulonglong param_6)

{
  bool bVar1;
  int iVar3;
  ulonglong uVar2;
  undefined4 uStack00000020;
  undefined4 uStack00000024;
  undefined4 uStack00000028;
  
  bVar1 = false;
  if ((*(char *)(param_2 + 0x13) == '\0') || ((param_6 & 0x18) == 0)) {
    bVar1 = true;
  }
  if (bVar1) {
    param_1[1] = 0xffffffff;
    *param_1 = 0xffffffff;
    param_1[2] = 0;
  }
  else {
    uStack00000020 = param_3;
    uStack00000024 = param_4;
    uStack00000028 = param_5;
    iVar3 = (**(code **)(*param_2 + 0x18))(param_2);
    if (iVar3 < 0) {
      param_1[1] = 0xffffffff;
      *param_1 = 0xffffffff;
      param_1[2] = 0;
    }
    else {
      uVar2 = (**(code **)(*param_2 + 0x40))(param_2,uStack00000020,uStack00000024,0);
      if ((uVar2 ^ 0x80000000) < 0x80000000) {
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


