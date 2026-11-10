// rea decompile_all
// name: FUN_100431450
// address: 0x100431450
// body: available
// range: 0x100431450-0x1004314cf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100431450(undefined8 *param_1)

{
  code *pcVar1;
  ulong uVar2;
  long lVar3;
  undefined8 *puVar4;
  ulong *unaff_x20;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  uVar5 = *unaff_x20;
  uVar2 = uVar5;
  _swift_isUniquelyReferenced_nonNull_native();
  if ((uVar2 & 1) == 0) {
    FUN_100430fd8();
    lVar3 = *(long *)(uVar5 + 0x10);
  }
  else {
    lVar3 = *(long *)(uVar5 + 0x10);
  }
  if (lVar3 != 0) {
    puVar4 = (undefined8 *)(uVar5 + lVar3 * 0x60);
    uVar6 = puVar4[-4];
    uVar8 = puVar4[-1];
    uVar7 = puVar4[-2];
    param_1[5] = puVar4[-3];
    param_1[4] = uVar6;
    param_1[7] = uVar8;
    param_1[6] = uVar7;
    uVar6 = *puVar4;
    uVar8 = puVar4[3];
    uVar7 = puVar4[2];
    param_1[9] = puVar4[1];
    param_1[8] = uVar6;
    param_1[0xb] = uVar8;
    param_1[10] = uVar7;
    uVar6 = puVar4[-8];
    uVar8 = puVar4[-5];
    uVar7 = puVar4[-6];
    param_1[1] = puVar4[-7];
    *param_1 = uVar6;
    param_1[3] = uVar8;
    param_1[2] = uVar7;
    *(long *)(uVar5 + 0x10) = lVar3 + -1;
    *unaff_x20 = uVar5;
    return;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x1004314d0);
  (*pcVar1)();
}

