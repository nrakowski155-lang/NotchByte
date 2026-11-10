// rea decompile_all
// name: FUN_1002e4be8
// address: 0x1002e4be8
// body: available
// range: 0x1002e4be8-0x1002e4d83 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002e4d80 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002e4be8(undefined8 param_1,undefined8 param_2,undefined8 *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  uint uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  int iVar8;
  long lVar9;
  undefined8 local_1aa0 [4];
  undefined8 local_1a80;
  undefined8 uStack_1a78;
  undefined8 uStack_1a70;
  undefined8 uStack_1a68;
  undefined8 local_1a60;
  undefined8 uStack_1a58;
  undefined8 uStack_1a50;
  undefined8 uStack_1a48;
  undefined8 local_1a40;
  undefined8 uStack_1a38;
  undefined8 uStack_1a30;
  undefined8 uStack_1a28;
  undefined8 local_1a20;
  undefined8 uStack_1a18;
  undefined8 uStack_1a10;
  undefined8 uStack_1a08;
  undefined8 local_1a00;
  undefined8 uStack_19f8;
  undefined8 uStack_19f0;
  undefined8 uStack_19e8;
  undefined8 local_19e0;
  undefined8 uStack_19d8;
  undefined8 local_19d0;
  long local_70;
  
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  local_70 = *(long *)PTR____stack_chk_guard_1006fe318;
  uVar4 = param_1;
  FUN_1002d9dc8();
  uVar1 = (int)uVar4 + 4;
  uStack_19f8 = param_3[0x15];
  local_1a00 = param_3[0x14];
  uStack_19e8 = param_3[0x17];
  uStack_19f0 = param_3[0x16];
  uStack_19d8 = param_3[0x19];
  local_19e0 = param_3[0x18];
  local_19d0 = param_3[0x1a];
  uStack_1a38 = param_3[0xd];
  local_1a40 = param_3[0xc];
  uStack_1a28 = param_3[0xf];
  uStack_1a30 = param_3[0xe];
  uStack_1a18 = param_3[0x11];
  local_1a20 = param_3[0x10];
  uStack_1a08 = param_3[0x13];
  uStack_1a10 = param_3[0x12];
  uStack_1a78 = param_3[5];
  local_1a80 = param_3[4];
  uStack_1a68 = param_3[7];
  uStack_1a70 = param_3[6];
  uStack_1a58 = param_3[9];
  local_1a60 = param_3[8];
  uStack_1a48 = param_3[0xb];
  uStack_1a50 = param_3[10];
  local_1aa0[1] = param_3[1];
  local_1aa0[0] = *param_3;
  local_1aa0[3] = param_3[3];
  local_1aa0[2] = param_3[2];
  uVar5 = 1;
  do {
    uVar3 = 1 << (ulong)(uVar5 & 0x1f);
    puVar6 = local_1aa0 + (ulong)(uVar3 - 1) * 0x1b;
    FUN_1002dc24c(param_1,puVar6,local_1aa0 + (ulong)((uVar3 >> 1) - 1) * 0x1b);
    iVar8 = uVar1 / 5 - 1;
    if (9 < uVar1) {
      do {
        FUN_1002dc24c(param_1,puVar6,puVar6);
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
    }
    uVar2 = uVar3;
    if (uVar3 < 3) {
      uVar2 = 2;
    }
    lVar9 = (ulong)uVar2 - 1;
    puVar7 = local_1aa0;
    do {
      FUN_1002dbe60(param_1,puVar7 + (ulong)uVar3 * 0x1b,puVar6,puVar7);
      puVar7 = puVar7 + 0x1b;
      lVar9 = lVar9 + -1;
    } while (lVar9 != 0);
    uVar5 = uVar5 + 1;
  } while (uVar5 != 5);
  FUN_1002da340(param_1,param_2,local_1aa0,0x1f);
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

