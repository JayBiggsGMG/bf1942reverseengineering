/*
 * Program: Battlefield 1942
 * Function: std::__parseFraction<std::istreambuf_iterator<char,std::char_traits<char>>,std::ctype<char>,std::numpunct<char>>
 * Entry: 00803378
 * Naming: semantic
 */


/* __bool8 std::__parseFraction<std::istreambuf_iterator<char, std::char_traits<char> >,
   std::ctype<char>, std::numpunct<char> >(std::istreambuf_iterator<char, std::char_traits<char> >&,
   __bool8, std::ctype<char> const&, std::numpunct<char> const&, std::ios_base::iostate&,
   std::_BCD&) */

undefined8
std::
__parseFraction<std::istreambuf_iterator<char,std::char_traits<char>>,std::ctype<char>,std::numpunct<char>>
          (uint *param_1,ulonglong param_2,int *param_3,int *param_4,byte *param_5,string *param_6)

{
  int *piVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  char cVar5;
  uint uVar4;
  char cVar6;
  
  piVar1 = (int *)*param_1;
  if (((-ZEXT48(piVar1) | ZEXT48(piVar1)) << 0x20) >> 0x3f == ((-param_2 | param_2) << 0x20) >> 0x3f
     ) {
    uVar3 = 0;
  }
  else {
    if ((char *)piVar1[2] < (char *)piVar1[3]) {
      cVar6 = *(char *)piVar1[2];
    }
    else {
      cVar6 = (**(code **)(*piVar1 + 0x24))();
    }
    uVar3 = 0;
    cVar5 = (**(code **)(*param_4 + 8))(param_4);
    if (cVar6 == cVar5) {
      while( true ) {
        piVar1 = (int *)*param_1;
        if (piVar1[3] << (int)LZCOUNT(piVar1[3] ^ piVar1[2]) < 0) {
          piVar1[2] = piVar1[2] + 1;
        }
        else {
          (**(code **)(*piVar1 + 0x28))();
        }
        piVar1 = (int *)*param_1;
        if ((byte *)piVar1[2] < (byte *)piVar1[3]) {
          uVar4 = (uint)*(byte *)piVar1[2];
        }
        else {
          uVar4 = (**(code **)(*piVar1 + 0x24))();
        }
        if (uVar4 == 0xffffffff) {
          *param_1 = 0;
        }
        piVar1 = (int *)*param_1;
        if (((-ZEXT48(piVar1) | ZEXT48(piVar1)) << 0x20) >> 0x3f ==
            ((-param_2 | param_2) << 0x20) >> 0x3f) break;
        if ((char *)piVar1[2] < (char *)piVar1[3]) {
          cVar6 = *(char *)piVar1[2];
        }
        else {
          cVar6 = (**(code **)(*piVar1 + 0x24))();
        }
        if ((*(ushort *)(param_3[2] + ((uint)(((longlong)cVar6 & 0xffffffffU) << 1) & 0x1fe)) & 8)
            == 0) {
          return uVar3;
        }
        cVar6 = (**(code **)(*param_3 + 0x20))(param_3,(longlong)cVar6,0);
        if (((ulonglong)(byte)*param_6 << 0x20) >> 0x27 == 0) {
          uVar2 = (ulonglong)(byte)*param_6 & 0x7f;
        }
        else {
          uVar2 = (ulonglong)*(uint *)(param_6 + 4);
        }
        if ((uVar2 == 0) && ((char)(cVar6 + -0x30) == '\0')) {
          *(short *)(param_6 + 0xc) = *(short *)(param_6 + 0xc) + -1;
        }
        else {
          string::operator+=(param_6,cVar6 + -0x30);
        }
        uVar3 = 1;
      }
      *param_5 = *param_5 | 2;
    }
  }
  return uVar3;
}


