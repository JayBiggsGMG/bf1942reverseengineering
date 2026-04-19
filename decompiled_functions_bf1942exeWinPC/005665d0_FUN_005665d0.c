// Function: FUN_005665d0
// Address: 005665d0


void __fastcall FUN_005665d0(int *param_1)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  int iVar6;
  int *piVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_194 [24];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_17c [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_178 [24];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_160 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_15c [28];
  char acStack_140 [316];
  int *piStack_4;
  
  piVar7 = (int *)param_1[0x7c];
  iVar6 = 0;
  if (piVar7 != (int *)param_1[0x7d]) {
    do {
      this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)*piVar7
      ;
      if (*(int *)(this + 0x20) < 1) {
        piVar1 = (int *)(**(code **)(*DAT_0097d768 + 0x2c))();
      }
      else {
        DAT_009592f4 = DAT_009592f4 + 1;
        if (*(int *)(this + 0x20) < DAT_009592f4) {
          DAT_009592f4 = 1;
        }
        iVar3 = DAT_009592f4;
        pcVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 c_str(this);
        sprintf(acStack_140,"%s%d",pcVar2,iVar3);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_178,acStack_140);
        this = abStack_178;
        piVar1 = (int *)(**(code **)(*DAT_0097d768 + 0x2c))();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_17c);
      }
      if (piVar1 == (int *)0x0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &stack0xfffffe68,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_160,"")
        ;
        iVar3 = FUN_005821a0(4,abStack_160,0,&stack0xfffffe68);
        pcVar2 = (char *)*piVar7;
        pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (**(code **)(*param_1 + 0x14))(" addBundleChilds() template not found:");
        pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar3 + 0x40),pbVar4);
        pbVar5 = std::operator<<(pbVar5,pcVar2);
        std::operator<<(pbVar5,this);
        FUN_00582270();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_15c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_194);
      }
      else {
        piVar1 = (int *)(**(code **)(*piVar1 + 0x2c))();
        if (piVar1 == (int *)0x0) {
          piVar1 = (int *)0x0;
        }
        else {
          piVar1 = (int *)(**(code **)(*piVar1 + 8))(DAT_008dcbe8);
        }
        (**(code **)(*piVar1 + 0xa8))(iVar6);
        (**(code **)(*piStack_4 + 0x7c))(piVar1);
        (**(code **)(*piVar1 + 0x74))(*piVar7 + 0x24);
        (**(code **)(*piVar1 + 0x10))();
      }
      piVar7 = piVar7 + 1;
      iVar6 = iVar6 + 1;
    } while (piVar7 != (int *)param_1[0x7d]);
  }
  return;
}


