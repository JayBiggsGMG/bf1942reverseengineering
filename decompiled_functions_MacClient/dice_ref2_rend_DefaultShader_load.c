/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::DefaultShader::load
 * Entry: 0023000c
 * Naming: semantic
 */


/* dice::ref2::rend::DefaultShader::load(dice::ref2::rend::Color32*) */

undefined8 __thiscall dice::ref2::rend::DefaultShader::load(DefaultShader *this,Color32 *param_1)

{
  int *piVar1;
  int iVar2;
  Color32 *pCVar3;
  undefined4 uVar5;
  undefined8 uVar4;
  char cVar6;
  Color32 *pCVar7;
  Color32 CVar8;
  Color32 CVar9;
  int iVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  longlong lVar13;
  Color32 *local_30;
  undefined4 local_2c;
  string asStack_28 [40];
  
  if (*(int *)(this + 8) == 0) {
    std::string::string(asStack_28,"");
    uVar5 = (**(code **)(*renderer + 0xb4))(renderer,0x80,0x80,1,1,0,asStack_28,0);
    if (*(int **)(this + 8) != (int *)0x0) {
      (**(code **)(**(int **)(this + 8) + 4))();
      *(undefined4 *)(this + 8) = 0;
    }
    *(undefined4 *)(this + 8) = uVar5;
    std::string::~string(asStack_28);
  }
  piVar1 = *(int **)(this + 8);
  if (piVar1 == (int *)0x0) {
    uVar4 = 0;
  }
  else {
    local_30 = (Color32 *)0x0;
    local_2c = 0;
    cVar6 = (**(code **)(*piVar1 + 0x28))(piVar1,0,1,0,&local_30,0);
    pCVar3 = local_30;
    if (cVar6 == '\0') {
      uVar4 = 0;
    }
    else {
      _memset(local_30,0,0xc000);
      if (param_1 == (Color32 *)0x0) {
        iVar10 = 0;
        iVar2 = 0;
        CVar9 = (Color32)0x0;
        uVar12 = 0;
        do {
          if (uVar12 != ((uVar12 & 0xffffffff) / 3) * 3) {
            lVar13 = 0x20;
            pCVar7 = pCVar3 + (iVar2 - iVar10);
            uVar11 = 0;
            CVar8 = (Color32)0x0;
            do {
              if (uVar11 != ((uVar11 & 0xffffffff) / 3) * 3) {
                pCVar7[1] = CVar8;
                pCVar7[2] = CVar9;
              }
              if (uVar11 + 1 != ((uVar11 + 1 & 0xffffffff) / 3) * 3) {
                pCVar7[4] = (Color32)((char)CVar8 + '\x02');
                pCVar7[5] = CVar9;
              }
              if (uVar11 + 2 != ((uVar11 + 2 & 0xffffffff) / 3) * 3) {
                pCVar7[7] = (Color32)((char)CVar8 + '\x04');
                pCVar7[8] = CVar9;
              }
              if (uVar11 + 3 != ((uVar11 + 3 & 0xffffffff) / 3) * 3) {
                pCVar7[10] = (Color32)((char)CVar8 + '\x06');
                pCVar7[0xb] = CVar9;
              }
              CVar8 = (Color32)((char)CVar8 + '\b');
              pCVar7 = pCVar7 + 0xc;
              uVar11 = uVar11 + 4;
              lVar13 = lVar13 + -1;
            } while (lVar13 != 0);
          }
          uVar12 = uVar12 + 1;
          iVar10 = iVar10 + 0x80;
          iVar2 = iVar2 + 0x200;
          CVar9 = (Color32)((char)CVar9 + '\x02');
        } while ((uVar12 & 0xffffffff) < 0x80);
      }
      else {
        lVar13 = 0x800;
        do {
          *pCVar3 = *param_1;
          pCVar3[1] = param_1[1];
          pCVar3[2] = param_1[2];
          pCVar3[3] = *param_1;
          pCVar3[4] = param_1[1];
          pCVar3[5] = param_1[2];
          pCVar3[6] = *param_1;
          pCVar3[7] = param_1[1];
          pCVar3[8] = param_1[2];
          pCVar3[9] = *param_1;
          pCVar3[10] = param_1[1];
          pCVar3[0xb] = param_1[2];
          pCVar3[0xc] = *param_1;
          pCVar3[0xd] = param_1[1];
          pCVar3[0xe] = param_1[2];
          pCVar3[0xf] = *param_1;
          pCVar3[0x10] = param_1[1];
          pCVar3[0x11] = param_1[2];
          pCVar3[0x12] = *param_1;
          pCVar3[0x13] = param_1[1];
          pCVar3[0x14] = param_1[2];
          pCVar3[0x15] = *param_1;
          pCVar3[0x16] = param_1[1];
          pCVar3[0x17] = param_1[2];
          pCVar3 = pCVar3 + 0x18;
          lVar13 = lVar13 + -1;
        } while (lVar13 != 0);
      }
      (**(code **)(**(int **)(this + 8) + 0x2c))(*(int **)(this + 8),0);
      uVar4 = 1;
    }
  }
  return uVar4;
}


