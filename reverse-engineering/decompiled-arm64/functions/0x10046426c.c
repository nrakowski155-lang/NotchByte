// rea decompile_all
// name: FUN_10046426c
// address: 0x10046426c
// body: available
// range: 0x10046426c-0x100464403 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10046426c(ulong *param_1,ulong *param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  code *pcVar4;
  ulong uVar5;
  ulong uVar6;
  ulong *unaff_x20;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  byte local_70;
  
  uVar10 = unaff_x20[1];
  uVar9 = *unaff_x20;
  uVar12 = unaff_x20[3];
  uVar11 = unaff_x20[2];
  uVar1 = *param_2;
  uVar2 = param_2[1];
  uVar3 = param_2[2];
  uVar8 = (ulong)(byte)uVar3;
  uVar7 = param_2[3];
  uVar5 = uVar1;
  FUN_1004776ac(uVar1,uVar2,uVar8,uVar7);
  if ((long)uVar5 < 0) {
    if (SBORROW8(0,uVar5)) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1,0x100464400);
      (*pcVar4)();
    }
    FUN_1000a7924();
    uVar6 = uVar7;
    FUN_1004667c8(uVar1,uVar2,uVar8,uVar7,-uVar5);
  }
  else {
    FUN_1000a7924();
    FUN_10046ff40(uVar5,uVar1,uVar2,uVar8,uVar7);
    uVar6 = uVar8;
  }
  FUN_100463ab8();
  _swift_bridgeObjectRelease(uVar6);
  local_70 = (byte)uVar11;
  uVar5 = uVar9;
  if ((char)unaff_x20[4] == '\x01') {
    if (local_70 == 0) {
      if (uVar9 == 0 && uVar10 == 0) {
        uVar5 = 0;
        uVar10 = 0;
        local_70 = 0;
        goto LAB_1004643cc;
      }
    }
    else if ((local_70 != 1) && (*(long *)(uVar12 + 0x10) == 0)) {
      local_70 = 2;
      goto LAB_1004643cc;
    }
    _swift_bridgeObjectRetain(uVar7);
    FUN_10047610c(uVar9,uVar10,uVar11 & 0xff,uVar12,0);
    _swift_bridgeObjectRelease(uVar12);
    uVar12 = uVar7;
    uVar5 = uVar1;
    uVar10 = uVar2;
    local_70 = (byte)uVar3;
    if ((uVar9 & 1) != 0) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1,0x100464404);
      (*pcVar4)();
    }
  }
LAB_1004643cc:
  param_1[1] = uVar10;
  *param_1 = uVar5;
  *(byte *)(param_1 + 2) = local_70;
  param_1[3] = uVar12;
  *(undefined1 *)(param_1 + 4) = 0;
  return;
}

