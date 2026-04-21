/*
 * Program: Battlefield 1942
 * Function: std::__parseFloatDigits<std::istreambuf_iterator<char,std::char_traits<char>>,std::ctype<char>,std::numpunct<char>>
 * Entry: 00806344
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int std::__parseFloatDigits<std::istreambuf_iterator<char, std::char_traits<char> >,
   std::ctype<char>, std::numpunct<char> >(std::istreambuf_iterator<char, std::char_traits<char> >&,
   std::istreambuf_iterator<char, std::char_traits<char> >, std::ctype<char> const&,
   std::numpunct<char> const&, std::ios_base::iostate&, std::_BCD&) */

int std::
    __parseFloatDigits<std::istreambuf_iterator<char,std::char_traits<char>>,std::ctype<char>,std::numpunct<char>>
              (uint *param_1,ulonglong param_2,int *param_3,int *param_4,byte *param_5,
              string *param_6)

{
  int *piVar1;
  bool bVar2;
  ulonglong uVar3;
  ushort uVar4;
  char cVar7;
  ulonglong uVar5;
  char cVar8;
  undefined1 uVar9;
  char cVar10;
  uint uVar6;
  int iVar11;
  char local_70 [4];
  uint local_6c;
  uint local_68;
  string local_64 [4];
  uint local_60;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  
  if (((-(ulonglong)*param_1 | (ulonglong)*param_1) << 0x20) >> 0x3f ==
      ((-param_2 | param_2) << 0x20) >> 0x3f) {
    iVar11 = 0;
  }
  else {
    cVar7 = (**(code **)(*param_4 + 0xc))(param_4);
    numpunct<char>::grouping();
    if (((ulonglong)(byte)local_64[0] << 0x20) >> 0x27 == 0) {
      uVar5 = (ulonglong)(byte)local_64[0] & 0x7f;
    }
    else {
      uVar5 = (ulonglong)local_60;
    }
    bVar2 = false;
    local_58 = 0;
    local_54 = 0;
    local_50 = 0;
    local_70[0] = '\0';
    iVar11 = 0;
    do {
      piVar1 = (int *)*param_1;
      if ((char *)piVar1[2] < (char *)piVar1[3]) {
        cVar10 = *(char *)piVar1[2];
      }
      else {
        cVar10 = (**(code **)(*piVar1 + 0x24))();
      }
      if (((local_70[0] == '\0') || (-1 < (longlong)((-uVar5 | uVar5) << 0x20))) ||
         (cVar10 != cVar7)) {
        cVar8 = (**(code **)(*param_4 + 8))(param_4);
        if (cVar10 == cVar8) goto LAB_008065dc;
        if ((*(ushort *)(param_3[2] + ((uint)(((longlong)cVar10 & 0xffffffffU) << 1) & 0x1fe)) & 8)
            == 0) {
          if (iVar11 == 0) {
            __parse_nan_inf<std::ctype<char>,std::istreambuf_iterator<char,std::char_traits<char>>>
                      (param_1,param_2,param_3,param_5,param_6);
          }
          goto LAB_008065dc;
        }
        uVar9 = (**(code **)(*param_3 + 8))(param_3,(longlong)cVar10);
        cVar10 = (**(code **)(*param_3 + 0x20))(param_3,uVar9,0);
        if (((ulonglong)(byte)*param_6 << 0x20) >> 0x27 == 0) {
          uVar3 = (ulonglong)(byte)*param_6 & 0x7f;
        }
        else {
          uVar3 = (ulonglong)*(uint *)(param_6 + 4);
        }
        if ((uVar3 != 0) || ((char)(cVar10 + -0x30) != '\0')) {
          string::operator+=(param_6,cVar10 + -0x30);
        }
        iVar11 = iVar11 + 1;
        local_70[0] = local_70[0] + '\x01';
      }
      else {
        local_6c = local_6c & 0xffffff;
        __vec_deleter<char,std::allocator<char>>::push_back(&local_58,local_70,local_6c);
        local_70[0] = '\0';
        bVar2 = true;
      }
      piVar1 = (int *)*param_1;
      if ((uint)piVar1[2] < (uint)piVar1[3]) {
        piVar1[2] = piVar1[2] + 1;
      }
      else {
        (**(code **)(*piVar1 + 0x28))();
      }
      piVar1 = (int *)*param_1;
      if ((byte *)piVar1[2] < (byte *)piVar1[3]) {
        uVar6 = (uint)*(byte *)piVar1[2];
      }
      else {
        uVar6 = (**(code **)(*piVar1 + 0x24))();
      }
      if (uVar6 == 0xffffffff) {
        *param_1 = 0;
      }
    } while (((-(ulonglong)*param_1 | (ulonglong)*param_1) << 0x20) >> 0x3f !=
             ((-param_2 | param_2) << 0x20) >> 0x3f);
    *param_5 = *param_5 | 2;
LAB_008065dc:
    if (bVar2) {
      if (local_70[0] != '\0') {
        local_68 = local_68 & 0xffffff;
        __vec_deleter<char,std::allocator<char>>::push_back(&local_58,local_70,local_68);
      }
      cVar7 = __check_grouping<std::string>(local_64,(vector *)&local_58);
      if (cVar7 != '\0') {
        iVar11 = 0;
        *param_5 = *param_5 | 4;
      }
    }
    if (((ulonglong)(byte)*param_6 << 0x20) >> 0x27 == 0) {
      uVar4 = (byte)*param_6 & 0x7f;
    }
    else {
      uVar4 = (ushort)*(undefined4 *)(param_6 + 4);
    }
    *(ushort *)(param_6 + 0xc) = uVar4 - 1;
    __vec_deleter<char,std::allocator<char>>::~__vec_deleter
              ((__vec_deleter<char,std::allocator<char>> *)&local_58);
    string::~string(local_64);
  }
  return iVar11;
}


