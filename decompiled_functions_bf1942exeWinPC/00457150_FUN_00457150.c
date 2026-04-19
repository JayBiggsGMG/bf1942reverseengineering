// Function: FUN_00457150
// Address: 00457150


void __thiscall
FUN_00457150(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2,
            int param_3)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  undefined1 *puVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar9;
  undefined1 *puVar10;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_56c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_550;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_54c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_51c [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_518 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_50c [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_500 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_4fc [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_4f0 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_4e4 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_4e0 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_4d4 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_4c8 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_4c4 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_4b8 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_4ac [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_4a8 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_49c [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_490 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_48c [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_480 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_474 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_470 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_464 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_458 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_454 [24];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_43c [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_438 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_41c [28];
  char local_400 [1024];
  
  if (param_3 == 2) {
    if (*(uint *)(param_2 + 0x18) < 0x10) {
      param_2 = param_2 + 4;
    }
    else {
      param_2 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
                 (param_2 + 4);
    }
    pbStack_54c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x4571ab;
    iVar2 = sscanf((char *)param_2,"%s %f %f");
    if (iVar2 != 3) {
      return;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (param_1 + 0x23c),local_400);
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (param_1 + 0x23c),param_2);
  }
  this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
         (param_1 + 0x23c);
  if (DAT_00971eaa == '\0') {
    FUN_00803660();
  }
  DAT_00971eaa = '\x01';
  cVar1 = FUN_00455db0();
  if (cVar1 != '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_41c,this);
    cVar1 = FUN_004544c0();
    if (cVar1 != '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                (this,local_41c);
      *(undefined1 *)(param_1 + 0x12d) = 0;
      FUN_00461b10();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &pbStack_550,"");
      FUN_0044c9c0();
      *(undefined4 *)(param_1 + 0x218) = 2;
      FUN_00412410();
      cVar1 = (**(code **)(*DAT_0095f8d4 + 0xc))();
      if ((cVar1 != '\0') &&
         (piVar3 = (int *)(**(code **)(*DAT_0095f8d4 + 8))(), piVar3 != (int *)0x0)) {
        (**(code **)(*piVar3 + 0x80))();
        if (*(int *)(param_1 + 0x128) != 0) {
          FUN_006a72e0();
        }
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_51c,"")
        ;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_4ac,"")
        ;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_4e4,"")
        ;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_458,"")
        ;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_490,"")
        ;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_500,"")
        ;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_4c8,"")
        ;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_474,"")
        ;
        iVar2 = *DAT_009a9420;
        pbStack_54c = abStack_458;
        pbStack_550 = abStack_490;
        pbStack_56c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x45739d;
        std::operator+(abStack_43c,(char *)this);
        (**(code **)(iVar2 + 0x20))();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_464);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_49c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_4f0);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &stack0xfffffad8);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_4b8);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_480);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_50c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_4d4);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &stack0xfffffabc);
        if (param_3 != 2) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&stack0xfffffabc,"objects/");
          FUN_00410250();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&stack0xfffffabc);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_49c,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_4f0,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&stack0xfffffad8,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_4b8,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_480,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_50c,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_4d4,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&stack0xfffffabc,"");
          iVar2 = *DAT_009a9420;
          pbStack_56c = abStack_4f0;
          puVar10 = &stack0xfffffad8;
          pbVar9 = abStack_4b8;
          pbVar8 = abStack_480;
          pbVar7 = abStack_50c;
          pbVar6 = abStack_4d4;
          puVar5 = &stack0xfffffabc;
          uVar4 = std::operator+(abStack_464,(char *)this);
          (**(code **)(iVar2 + 0x20))(uVar4,puVar5,pbVar6,pbVar7,pbVar8,pbVar9,puVar10);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_48c)
          ;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&pbStack_56c);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_4fc)
          ;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&stack0xfffffacc);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_4a8)
          ;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_4e0)
          ;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&pbStack_550);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_518)
          ;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_4c4)
          ;
          iVar2 = (**(code **)(*DAT_0097d764 + 0xc4))();
          piVar3 = (int *)**(int **)(iVar2 + 4);
          if (piVar3 != *(int **)(iVar2 + 4)) {
            do {
              (**(code **)(**(int **)((int)piVar3 + 0x10) + 0x58))();
              FUN_00742f70();
            } while (piVar3 != (int *)*(int *)(iVar2 + 4));
          }
        }
        (**(code **)(*DAT_0097d764 + 100))();
        FUN_00461b10();
        if (param_3 == 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_470,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_4c4,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_4fc,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_48c,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_454,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_4e0,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_4a8,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_518,"");
          iVar2 = *DAT_009a9420;
          pbStack_54c = abStack_454;
          pbStack_550 = abStack_4e0;
          std::operator+(abStack_438,(char *)this);
          cVar1 = (**(code **)(iVar2 + 0x20))();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_438)
          ;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_518)
          ;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_4a8)
          ;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_4e0)
          ;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_454)
          ;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_48c)
          ;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_4fc)
          ;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_4c4)
          ;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_470)
          ;
          if (cVar1 != '\0') {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_518,"track");
            FUN_00601190();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_518);
          }
        }
        else if (param_3 == 1) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_470,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_4c4,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_4fc,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_48c,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_454,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_4e0,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_4a8,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_518,"");
          iVar2 = *DAT_009a9420;
          pbStack_54c = abStack_454;
          pbStack_550 = abStack_4e0;
          std::operator+(abStack_438,(char *)this);
          cVar1 = (**(code **)(iVar2 + 0x20))();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_438)
          ;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_518)
          ;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_4a8)
          ;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_4e0)
          ;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_454)
          ;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_48c)
          ;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_4fc)
          ;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_4c4)
          ;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_470)
          ;
          if (cVar1 != '\0') {
            FUN_00600ec0();
          }
        }
        else if ((((param_3 == 2) &&
                  (piVar3 = (int *)(**(code **)(*DAT_009a9458 + 8))(), piVar3 != (int *)0x0)) &&
                 (piVar3 = (int *)(**(code **)(*piVar3 + 0x18))(), piVar3 != (int *)0x0)) &&
                (piVar3 = (int *)(**(code **)(*piVar3 + 8))(), piVar3 != (int *)0x0)) {
          (**(code **)(*piVar3 + 0xa4))();
        }
        FUN_004423c0();
        FUN_00442430();
        FUN_00454be0();
      }
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_41c);
  }
  return;
}


