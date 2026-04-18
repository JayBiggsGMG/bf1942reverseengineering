// Function: FUN_004baab0
// Address: 004baab0


void __fastcall FUN_004baab0(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  int *piVar6;
  float *pfVar7;
  char cVar8;
  undefined4 uVar9;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  char *pcVar10;
  int *piVar11;
  float *pfVar12;
  int *piVar13;
  undefined4 uVar14;
  undefined8 uVar15;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_cc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_b0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_94 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_78 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [32];
  
  FUN_00583840();
  uVar15 = 1;
  uVar14 = 0;
  uVar9 = FUN_00580eb0(local_cc,"Logs/materialList.con",0,1,0);
  cVar8 = FUN_00583a20(uVar9,uVar14,uVar15);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_cc);
  if (cVar8 != '\0') {
    piVar11 = *(int **)(param_1 + 0xc);
    piVar1 = (int *)*piVar11;
    while (piVar1 != piVar11) {
      FUN_00580eb0(local_cc,"MaterialManager.material %d\n",piVar1[3]);
      FUN_005839f0();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_cc);
      puVar2 = (undefined4 *)piVar1[4];
      FUN_00580eb0(local_5c,"MaterialManager.materialDefGroup %d\n",*puVar2);
      FUN_005839f0();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
      FUN_00580eb0(local_24,"MaterialManager.materialAttGroup %d\n",puVar2[1]);
      FUN_005839f0();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      FUN_00580eb0(local_40,"MaterialManager.materialDamage %f\n",(double)(float)puVar2[2]);
      FUN_005839f0();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
      FUN_00580eb0(local_b0,"MaterialManager.materialFriction %f\n",(double)(float)puVar2[3]);
      FUN_005839f0();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_b0);
      FUN_00580eb0(local_78,"MaterialManager.materialElasticity %f\n",(double)(float)puVar2[4]);
      FUN_005839f0();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_78);
      FUN_00580eb0(local_94,"MaterialManager.materialResistance %f\n",(double)(float)puVar2[5]);
      FUN_005839f0();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_94);
      FUN_00742f70();
      piVar11 = *(int **)(param_1 + 0xc);
    }
    piVar11 = (int *)**(int **)(param_1 + 0x2c);
    if (piVar11 != *(int **)(param_1 + 0x2c)) {
      do {
        iVar3 = piVar11[4];
        FUN_00580eb0(local_94,"MaterialManager.attGroup %d\n",piVar11[3]);
        FUN_005839f0();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_94);
        piVar1 = *(int **)(iVar3 + 4);
        piVar13 = (int *)*piVar1;
        if (piVar13 != piVar1) {
          do {
            pfVar4 = (float *)piVar13[4];
            FUN_00580eb0(local_78,"MaterialManager.setCell %d %f\n",piVar13[3],(double)*pfVar4);
            FUN_005839f0();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_78);
            pfVar12 = *(float **)pfVar4[2];
            if (pfVar12 != (float *)pfVar4[2]) {
              do {
                if ((int *)pfVar12[4] != (int *)0x0) {
                  this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)(**(code **)(*(int *)pfVar12[4] + 0x14))((double)pfVar12[3]);
                  pcVar10 = std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::c_str(this);
                  FUN_00580eb0(local_b0,"MaterialManager.setEffectTemplate %s %f\n",pcVar10);
                  FUN_005839f0();
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (local_b0);
                }
                if (*(char *)((int)pfVar12 + 0x15) == '\0') {
                  pfVar5 = (float *)pfVar12[2];
                  if (*(char *)((int)pfVar5 + 0x15) == '\0') {
                    cVar8 = *(char *)((int)*pfVar5 + 0x15);
                    pfVar12 = pfVar5;
                    pfVar5 = (float *)*pfVar5;
                    while (cVar8 == '\0') {
                      cVar8 = *(char *)((int)*pfVar5 + 0x15);
                      pfVar12 = pfVar5;
                      pfVar5 = (float *)*pfVar5;
                    }
                  }
                  else {
                    cVar8 = *(char *)((int)pfVar12[1] + 0x15);
                    pfVar7 = (float *)pfVar12[1];
                    pfVar5 = pfVar12;
                    while ((pfVar12 = pfVar7, cVar8 == '\0' && (pfVar5 == (float *)pfVar12[2]))) {
                      cVar8 = *(char *)((int)pfVar12[1] + 0x15);
                      pfVar7 = (float *)pfVar12[1];
                      pfVar5 = pfVar12;
                    }
                  }
                }
              } while (pfVar12 != (float *)pfVar4[2]);
            }
            if (*(char *)((int)piVar13 + 0x15) == '\0') {
              piVar1 = (int *)piVar13[2];
              if (*(char *)((int)piVar1 + 0x15) == '\0') {
                cVar8 = *(char *)(*piVar1 + 0x15);
                piVar13 = piVar1;
                piVar1 = (int *)*piVar1;
                while (cVar8 == '\0') {
                  cVar8 = *(char *)(*piVar1 + 0x15);
                  piVar13 = piVar1;
                  piVar1 = (int *)*piVar1;
                }
              }
              else {
                cVar8 = *(char *)(piVar13[1] + 0x15);
                piVar6 = (int *)piVar13[1];
                piVar1 = piVar13;
                while ((piVar13 = piVar6, cVar8 == '\0' && (piVar1 == (int *)piVar13[2]))) {
                  cVar8 = *(char *)(piVar13[1] + 0x15);
                  piVar6 = (int *)piVar13[1];
                  piVar1 = piVar13;
                }
              }
            }
          } while (piVar13 != *(int **)(iVar3 + 4));
        }
        if (*(char *)((int)piVar11 + 0x15) == '\0') {
          piVar1 = (int *)piVar11[2];
          if (*(char *)((int)piVar1 + 0x15) == '\0') {
            cVar8 = *(char *)(*piVar1 + 0x15);
            piVar11 = piVar1;
            piVar1 = (int *)*piVar1;
            while (cVar8 == '\0') {
              cVar8 = *(char *)(*piVar1 + 0x15);
              piVar11 = piVar1;
              piVar1 = (int *)*piVar1;
            }
          }
          else {
            cVar8 = *(char *)(piVar11[1] + 0x15);
            piVar13 = (int *)piVar11[1];
            piVar1 = piVar11;
            while ((piVar11 = piVar13, cVar8 == '\0' && (piVar1 == (int *)piVar11[2]))) {
              cVar8 = *(char *)(piVar11[1] + 0x15);
              piVar13 = (int *)piVar11[1];
              piVar1 = piVar11;
            }
          }
        }
      } while (piVar11 != *(int **)(param_1 + 0x2c));
    }
    FUN_00583870();
  }
  FUN_00583850();
  return;
}


