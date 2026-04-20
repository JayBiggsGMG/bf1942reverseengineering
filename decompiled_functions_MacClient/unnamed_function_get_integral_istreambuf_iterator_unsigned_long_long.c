/*
 * Program: Battlefield 1942
 * Function: std::__get_integral<std::istreambuf_iterator<char,std::char_traits<char>>,unsigned_long_long>
 * Entry: 0080358c
 * Naming: semantic
 */


/* std::istreambuf_iterator<char, std::char_traits<char> >
   std::__get_integral<std::istreambuf_iterator<char, std::char_traits<char> >, unsigned long
   long>(std::istreambuf_iterator<char, std::char_traits<char> >, std::istreambuf_iterator<char,
   std::char_traits<char> >, std::ios_base&, std::ios_base::iostate&, unsigned long long&, __bool8)
    */

void std::__get_integral<std::istreambuf_iterator<char,std::char_traits<char>>,unsigned_long_long>
               (undefined4 *param_1,ulonglong param_2,ulonglong param_3,int param_4,byte *param_5,
               undefined4 *param_6)

{
  ushort uVar1;
  ctype *pcVar2;
  undefined1 uVar4;
  int iVar3;
  undefined8 uVar5;
  undefined4 uStack0000001c;
  uint local_40;
  undefined4 local_38;
  undefined4 local_34;
  locale alStack_30 [48];
  
  uStack0000001c = (undefined4)param_2;
  if (((-param_2 | param_2) << 0x20) >> 0x3f == ((-param_3 | param_3) << 0x20) >> 0x3f) {
    *param_5 = 6;
    *param_1 = uStack0000001c;
    return;
  }
  *param_5 = 0;
  ios_base::getloc();
  local_40 = (uint)local_40._1_3_;
  pcVar2 = __use_facet<std::ctype<char>>(alStack_30,local_40);
  locale::~locale(alStack_30);
  uVar4 = __parsesign<std::istreambuf_iterator<char,std::char_traits<char>>,std::ctype<char>>
                    (&stack0x0000001c,param_3,param_5,pcVar2);
  uVar1 = *(ushort *)(param_4 + 0x30) & 0x4a;
  if (uVar1 == 8) {
    uVar5 = 0x10;
  }
  else {
    if (uVar1 < 8) {
      if ((*(ushort *)(param_4 + 0x30) & 0x4a) == 0) {
        uVar5 = 0;
        goto LAB_00803680;
      }
    }
    else if (uVar1 == 0x40) {
      uVar5 = 8;
      goto LAB_00803680;
    }
    uVar5 = 10;
  }
LAB_00803680:
  iVar3 = __parseDigits<std::istreambuf_iterator<char,std::char_traits<char>>,unsigned_long_long,std::ctype<char>>
                    (&stack0x0000001c,param_3,param_4,param_5,uVar4,&local_38,pcVar2,uVar5);
  if (iVar3 == 0) {
    *param_5 = *param_5 | 4;
  }
  else {
    param_6[1] = local_34;
    *param_6 = local_38;
  }
  *param_1 = uStack0000001c;
  return;
}


