// Original: replaceSubString
// Cleaned: replaceSubString
// Address: 0x0832EB00


/* dice::anim::replaceSubString(std::string&, std::string const&, std::string const&) */

undefined1 dice::anim::replaceSubString(string *param_1,string *param_2,string *param_3)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  bool bVar9;
  bool bVar10;
  undefined1 local_71;
  uint local_70;
  uint local_64;
  uint local_60 [5];
  int local_4c [4];
  int local_3c [4];
  int local_2c [7];
  
  if (*(int *)(*(int *)param_1 + -0xc) != 0) {
    pbVar6 = *(byte **)param_2;
    local_60[0] = *(uint *)(pbVar6 + -0xc);
    if (local_60[0] != 0) {
      local_64 = *(uint *)(*(byte **)param_3 + -0xc);
      if (local_64 != 0) {
        puVar2 = &local_64;
        if (local_60[0] <= local_64) {
          puVar2 = local_60;
        }
        uVar5 = *puVar2;
        bVar9 = false;
        bVar10 = true;
        pbVar7 = pbVar6;
        pbVar8 = *(byte **)param_3;
        do {
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          bVar9 = *pbVar7 < *pbVar8;
          bVar10 = *pbVar7 == *pbVar8;
          pbVar7 = pbVar7 + 1;
          pbVar8 = pbVar8 + 1;
        } while (bVar10);
        iVar3 = (int)(char)((!bVar9 && !bVar10) - bVar9);
        if (iVar3 == 0) {
          iVar3 = local_60[0] - local_64;
        }
        if (iVar3 == 0) {
          return 0;
        }
        local_70 = 0;
        local_71 = 0;
        while (uVar5 = std::string::find((char *)param_1,(uint)pbVar6,local_70), uVar5 != 0xffffffff
              ) {
          local_71 = 1;
          uVar4 = *(int *)(*(int *)param_2 + -0xc) + uVar5;
          std::string::string((string *)local_3c,param_1,0,uVar5);
          std::operator+((string *)local_2c,(string *)local_3c);
          LOCK();
          piVar1 = (int *)(local_3c[0] + -4);
          iVar3 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar3 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
          }
          if (*(uint *)(*(int *)param_1 + -0xc) < uVar4) {
            std::__throw_out_of_range("basic_string::substr");
          }
          std::string::string((string *)local_3c,param_1,uVar4,0xffffffff);
          std::operator+((string *)local_4c,(string *)local_2c);
          std::string::assign(param_1);
          LOCK();
          piVar1 = (int *)(local_4c[0] + -4);
          iVar3 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar3 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
          }
          LOCK();
          piVar1 = (int *)(local_3c[0] + -4);
          iVar3 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar3 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
          }
          local_70 = *(uint *)(local_2c[0] + -0xc);
          LOCK();
          piVar1 = (int *)(local_2c[0] + -4);
          iVar3 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar3 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
            pbVar6 = *(byte **)param_2;
          }
          else {
            pbVar6 = *(byte **)param_2;
          }
        }
        return local_71;
      }
    }
  }
  return 0;
}

