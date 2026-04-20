// Original: clusterToTexture
// Cleaned: clusterToTexture
// Address: 0x083830C0


/* dice::ref2::geom::ToolUVCord::clusterToTexture() */

undefined1 __thiscall dice::ref2::geom::ToolUVCord::clusterToTexture(ToolUVCord *this)

{
  int iVar1;
  bool bVar2;
  undefined1 uVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int local_30;
  int local_28;
  int local_1c;
  int local_18;
  
  local_1c = 0;
  local_28 = *(int *)(this + 0x30);
  iVar7 = *(int *)(this + 0xc);
  iVar6 = *(int *)(local_28 + 8);
  iVar5 = *(int *)(iVar6 + 0x28);
  do {
    if (iVar7 <= iVar5) {
      uVar3 = invClusterToTexture(this);
      return uVar3;
    }
    local_18 = 0;
    iVar6 = *(int *)(iVar6 + 0x24);
    while (iVar6 < iVar7) {
      bVar2 = true;
      iVar6 = *(int *)(*(int *)(local_28 + 8) + 0x28);
      if (iVar6 == 0) {
LAB_083831c0:
        if (bVar2) {
          iVar6 = local_1c;
          for (iVar7 = *(int *)(*(int *)(local_28 + 8) + 0x28); iVar7 != 0; iVar7 = iVar7 + -1) {
            iVar5 = *(int *)(*(int *)(local_28 + 8) + 0x24);
            iVar8 = local_18;
            if (iVar5 != 0) {
              do {
                iVar1 = iVar6 * *(int *)(this + 0xc) + iVar8;
                iVar8 = iVar8 + 1;
                iVar5 = iVar5 + -1;
                *(undefined1 *)(iVar1 + *(int *)(this + 4)) = 1;
              } while (iVar5 != 0);
              local_28 = *(int *)(this + 0x30);
            }
            iVar6 = iVar6 + 1;
          }
          *(int *)(*(int *)(local_28 + 8) + 0x1c) = local_18;
          *(int *)(*(int *)(*(int *)(this + 0x30) + 8) + 0x20) = local_1c;
          *(undefined1 *)(*(int *)(*(int *)(this + 0x30) + 8) + 0x30) = 0;
          return 1;
        }
      }
      else {
        local_30 = local_1c * iVar7;
        do {
          iVar5 = *(int *)(*(int *)(local_28 + 8) + 0x24);
          if ((iVar5 != 0) && (bVar2)) {
            pcVar4 = (char *)(local_30 + *(int *)(this + 4) + local_18);
            do {
              if (*pcVar4 != '\0') {
                bVar2 = false;
              }
              pcVar4 = pcVar4 + 1;
              iVar5 = iVar5 + -1;
            } while ((iVar5 != 0) && (bVar2));
          }
          local_30 = local_30 + iVar7;
          iVar6 = iVar6 + -1;
          if (iVar6 == 0) goto LAB_083831c0;
        } while (bVar2);
      }
      local_18 = local_18 + 1;
      iVar6 = local_18 + *(int *)(*(int *)(local_28 + 8) + 0x24);
    }
    iVar6 = *(int *)(local_28 + 8);
    local_1c = local_1c + 1;
    iVar5 = local_1c + *(int *)(iVar6 + 0x28);
  } while( true );
}

