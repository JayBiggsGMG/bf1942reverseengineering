/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPAChangeWeapon::execute
 * Entry: 006e00cc
 * Naming: semantic
 */


/* dice::bf::ai::BAPAChangeWeapon::execute(dice::bf::ai::Bot*, __bool8&, __bool8) */

undefined8 __thiscall
dice::bf::ai::BAPAChangeWeapon::execute
          (BAPAChangeWeapon *this,int *param_1,undefined1 *param_2,char *param_4)

{
  uint uVar1;
  uint *puVar2;
  bool bVar3;
  ulonglong uVar4;
  int *piVar5;
  int iVar6;
  ostream *poVar7;
  uint uVar8;
  char cVar10;
  undefined4 *puVar9;
  string asStack_190 [12];
  string asStack_184 [12];
  string asStack_178 [12];
  string asStack_16c [12];
  Debug aDStack_160 [32];
  ostream aoStack_140 [120];
  Debug aDStack_c8 [32];
  ostream aoStack_a8 [168];
  
  uVar4 = (**(code **)(*param_1 + 0xd0))(param_1);
  if (((uVar4 & 0xffff) == 0) ||
     (puVar2 = (uint *)(*informationManager + (int)(((uVar4 & 0xffff) - 1 & 0xffffffff) << 3)),
     (uVar4 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar2 + 1))) {
    uVar4 = 0;
  }
  else {
    uVar4 = (ulonglong)*puVar2;
  }
  if (uVar4 == 0) {
    *param_2 = 0;
    *param_4 = '\x01';
  }
  else {
    if (uVar4 == 0xffffffffffffffdc) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = *(int **)((int)uVar4 + 0x34);
    }
    iVar6 = (**(code **)(*piVar5 + 0x14))();
    if (*(int *)(this + 0x18) == iVar6) {
      iVar6 = param_1[1];
      uVar1 = *(uint *)(*(int *)(*(int *)(this + 0x1c) + 0xc) + 0x40);
      if ((0x36 < uVar1) || ((int)uVar1 < 0)) {
        std::string::string(asStack_178,"");
        std::string::string(asStack_16c,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_c8,4,asStack_178,0,asStack_16c);
        poVar7 = std::operator<<(aoStack_a8,"1 setInput out of range: ");
        poVar7 = (ostream *)std::ostream::operator<<(poVar7,uVar1);
        poVar7 = std::operator<<(poVar7,". Max is: ");
        std::ostream::operator<<(poVar7,0x37);
        ref2::Debug::~Debug(aDStack_c8);
        std::string::~string(asStack_16c);
        std::string::~string(asStack_178);
      }
      if (uVar1 < 0x37) {
        uVar4 = 1;
        uVar8 = FUN_007a4828(0,1,uVar1);
        bVar3 = (*(uint *)(iVar6 + 0xe0) & uVar4) != 0 || (*(uint *)(iVar6 + 0xdc) & uVar8) != 0;
      }
      else {
        bVar3 = false;
      }
      if (bVar3) {
        *(float *)(iVar6 + uVar1 * 4) = 0.0;
      }
      if ((*(uint *)(param_1[1] + 0xe0) & 0x100) != 0) {
        *(float *)(param_1[1] + 0x20) = 0.0;
      }
      if ((*(uint *)(param_1[1] + 0xe0) & 0x800000) != 0) {
        *(float *)(param_1[1] + 0x5c) = 0.0;
      }
      if ((*(uint *)(param_1[1] + 0xe0) & 0x1000000) != 0) {
        *(float *)(param_1[1] + 0x60) = 0.0;
      }
      *param_2 = 1;
      cVar10 = (**(code **)(**(int **)(this + 0x1c) + 0x68))();
      *param_4 = cVar10;
      if ((((cVar10 == '\0') &&
           (iVar6 = (**(code **)(**(int **)(this + 0x1c) + 0x34))(), *(int *)(iVar6 + 4) != 0)) &&
          (puVar9 = (undefined4 *)(**(code **)(**(int **)(this + 0x1c) + 0x34))(),
          *(int *)*puVar9 == 0)) && ((*(uint *)(param_1[1] + 0xe0) & 0x1000000) != 0)) {
        *(float *)(param_1[1] + 0x60) = 1.0;
      }
    }
    else {
      if ((*(uint *)(param_1[1] + 0xe0) & 0x100) != 0) {
        *(float *)(param_1[1] + 0x20) = 0.0;
      }
      if ((*(uint *)(param_1[1] + 0xe0) & 0x800000) != 0) {
        *(float *)(param_1[1] + 0x5c) = 0.0;
      }
      if ((*(uint *)(param_1[1] + 0xe0) & 0x1000000) != 0) {
        *(float *)(param_1[1] + 0x60) = 0.0;
      }
      iVar6 = param_1[1];
      uVar1 = *(uint *)(*(int *)(*(int *)(this + 0x1c) + 0xc) + 0x40);
      if ((0x36 < uVar1) || ((int)uVar1 < 0)) {
        std::string::string(asStack_190,"");
        std::string::string(asStack_184,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_160,4,asStack_190,0,asStack_184);
        poVar7 = std::operator<<(aoStack_140,"1 setInput out of range: ");
        poVar7 = (ostream *)std::ostream::operator<<(poVar7,uVar1);
        poVar7 = std::operator<<(poVar7,". Max is: ");
        std::ostream::operator<<(poVar7,0x37);
        ref2::Debug::~Debug(aDStack_160);
        std::string::~string(asStack_184);
        std::string::~string(asStack_190);
      }
      if (uVar1 < 0x37) {
        uVar4 = 1;
        uVar8 = FUN_007a4828(0,1,uVar1);
        bVar3 = (*(uint *)(iVar6 + 0xe0) & uVar4) != 0 || (*(uint *)(iVar6 + 0xdc) & uVar8) != 0;
      }
      else {
        bVar3 = false;
      }
      if (bVar3) {
        *(float *)(iVar6 + uVar1 * 4) = 1.0;
      }
      *param_2 = 1;
      *param_4 = '\0';
    }
  }
  return 1;
}


