/*
 * Program: Battlefield 1942
 * Function: std::__parsesign<std::istreambuf_iterator<char,std::char_traits<char>>,std::ctype<char>>
 * Entry: 00803c40
 * Naming: semantic
 */


/* __bool8 std::__parsesign<std::istreambuf_iterator<char, std::char_traits<char> >,
   std::ctype<char> >(std::istreambuf_iterator<char, std::char_traits<char> >&, __bool8,
   std::ios_base::iostate&, std::ctype<char> const&) */

undefined8
std::__parsesign<std::istreambuf_iterator<char,std::char_traits<char>>,std::ctype<char>>
          (uint *param_1,ulonglong param_2,byte *param_3,int *param_4)

{
  int *piVar1;
  undefined1 uVar3;
  char cVar4;
  uint uVar2;
  undefined8 uVar5;
  
  uVar5 = 0;
  piVar1 = (int *)*param_1;
  if (((-ZEXT48(piVar1) | ZEXT48(piVar1)) << 0x20) >> 0x3f == ((-param_2 | param_2) << 0x20) >> 0x3f
     ) {
    uVar5 = 0;
  }
  else {
    if ((undefined1 *)piVar1[2] < (undefined1 *)piVar1[3]) {
      uVar3 = *(undefined1 *)piVar1[2];
    }
    else {
      uVar3 = (**(code **)(*piVar1 + 0x24))();
    }
    cVar4 = (**(code **)(*param_4 + 0x20))(param_4,uVar3,0);
    if (cVar4 == '-') {
      piVar1 = (int *)*param_1;
      if ((uint)piVar1[2] < (uint)piVar1[3]) {
        piVar1[2] = piVar1[2] + 1;
      }
      else {
        (**(code **)(*piVar1 + 0x28))();
      }
      piVar1 = (int *)*param_1;
      if ((byte *)piVar1[2] < (byte *)piVar1[3]) {
        uVar2 = (uint)*(byte *)piVar1[2];
      }
      else {
        uVar2 = (**(code **)(*piVar1 + 0x24))();
      }
      if (uVar2 == 0xffffffff) {
        *param_1 = 0;
      }
      if (((-(ulonglong)*param_1 | (ulonglong)*param_1) << 0x20) >> 0x3f ==
          ((-param_2 | param_2) << 0x20) >> 0x3f) {
        *param_3 = *param_3 | 2;
      }
      uVar5 = 1;
    }
    else if (cVar4 == '+') {
      piVar1 = (int *)*param_1;
      if ((uint)piVar1[2] < (uint)piVar1[3]) {
        piVar1[2] = piVar1[2] + 1;
      }
      else {
        (**(code **)(*piVar1 + 0x28))();
      }
      piVar1 = (int *)*param_1;
      if ((byte *)piVar1[2] < (byte *)piVar1[3]) {
        uVar2 = (uint)*(byte *)piVar1[2];
      }
      else {
        uVar2 = (**(code **)(*piVar1 + 0x24))();
      }
      if (uVar2 == 0xffffffff) {
        *param_1 = 0;
      }
      if (((-(ulonglong)*param_1 | (ulonglong)*param_1) << 0x20) >> 0x3f ==
          ((-param_2 | param_2) << 0x20) >> 0x3f) {
        *param_3 = *param_3 | 2;
      }
    }
  }
  return uVar5;
}


