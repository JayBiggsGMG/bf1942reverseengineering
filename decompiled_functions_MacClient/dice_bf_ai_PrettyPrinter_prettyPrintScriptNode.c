/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::PrettyPrinter::prettyPrintScriptNode
 * Entry: 006f7920
 * Naming: semantic
 */


/* dice::bf::ai::PrettyPrinter::prettyPrintScriptNode(dice::bf::ai::PrettyPrinter::Node*) */

void __thiscall
dice::bf::ai::PrettyPrinter::prettyPrintScriptNode(PrettyPrinter *this,Node *param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  string asStack_1e0 [16];
  undefined **local_1d0 [3];
  int local_1c4;
  undefined4 local_1c0;
  undefined4 local_1bc;
  undefined4 local_1b8;
  undefined4 local_1b4;
  undefined4 local_1b0;
  undefined4 local_1ac;
  locale alStack_1a8 [8];
  undefined1 local_1a0;
  undefined4 local_19c;
  undefined4 local_198;
  undefined4 local_194;
  undefined4 local_190;
  undefined **local_18c [99];
  
  iVar4 = 0x6f793c;
  if ((param_1 != (Node *)0x0) && (*(int *)param_1 != 0)) {
    local_18c[0] = &PTR__ios_00966b48;
    std::iostream::iostream((iostream *)local_1d0,(streambuf *)&PTR_PTR_0096832c);
    local_1c0 = 0;
    local_1d0[0] = &PTR__stringstream_00968290;
    iVar5 = iVar4 + 0x26f1cc;
    local_18c[0] = &PTR__stringstream_009682b8;
    local_1d0[2] = &PTR__stringstream_009682a4;
    local_1bc = 0;
    local_1b8 = 0;
    local_1b4 = 0;
    local_1b0 = 0;
    local_1ac = 0;
    local_1c4 = iVar5;
    std::locale::locale(alStack_1a8);
    local_19c = 0;
    iVar6 = iVar4 + 0x26f18c;
    local_1a0 = 0x18;
    local_198 = 0;
    local_194 = 0;
    local_190 = 0;
    local_1c4 = iVar6;
    uVar2 = (**(code **)(**(int **)param_1 + 0x10))();
    ai::operator<<(local_1d0 + 2,uVar2);
    uVar3 = (**(code **)(**(int **)param_1 + 0x10))();
    if (uVar3 < 0xf) {
                    /* WARNING: Could not recover jumptable at 0x006f7a58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar4 + 0x2648bc + uVar3 * 4))();
      return;
    }
    std::stringstream::str();
    std::string::assign((string *)(param_1 + 4),asStack_1e0);
    std::string::~string(asStack_1e0);
    local_1d0[0] = &PTR__stringstream_00968290;
    local_18c[0] = &PTR__stringstream_009682b8;
    local_1d0[2] = &PTR__stringstream_009682a4;
    local_1c4 = iVar6;
    std::string::~string((string *)&local_198);
    local_1c4 = iVar5;
    std::locale::~locale(alStack_1a8);
    local_1d0[2] = (undefined **)PTR_PTR_00968338;
    *(undefined **)((int)local_1d0 + *(int *)(PTR_PTR_0096832c + -0xc)) = PTR_PTR_00968340;
    puVar1 = PTR_PTR_00968334;
    local_1d0[0] = (undefined **)PTR_PTR_00968330;
    *(undefined **)((int)local_1d0 + *(int *)((int)local_1d0[2] + -0xc) + 8) = PTR_PTR_0096833c;
    *(undefined **)((int)local_1d0 + *(int *)((int)local_1d0[0] + -0xc)) = puVar1;
    local_18c[0] = &PTR__ios_00966b48;
    std::ios_base::~ios_base((ios_base *)local_18c);
  }
  return;
}


