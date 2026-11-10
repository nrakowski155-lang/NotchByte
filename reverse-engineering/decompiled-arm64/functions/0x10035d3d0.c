// rea decompile_all
// name: FUN_10035d3d0
// address: 0x10035d3d0
// body: available
// range: 0x10035d3d0-0x10035d557 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_10035d3d0(ulong *param_1,undefined8 param_2,long *param_3,undefined8 param_4)

{
  long *plVar1;
  ulong *puVar2;
  ulong uVar3;
  code *pcVar4;
  long lVar5;
  ulong *puVar6;
  ulong uVar7;
  long unaff_x21;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  
  uVar7 = *param_1;
  if (1 < *(ulong *)(uVar7 + 0x10)) {
    lVar5 = *param_3;
    _swift_bridgeObjectRetain(param_4);
    uVar9 = uVar7;
    _swift_isUniquelyReferenced_nonNull_native();
    if ((uVar9 & 1) == 0) {
      FUN_10035c82c();
    }
    puVar6 = (ulong *)(uVar7 + 0x10);
    uVar9 = *puVar6;
    do {
      if (uVar9 < 2) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x10035d530);
        (*pcVar4)();
      }
      if (lVar5 == 0) {
        _swift_bridgeObjectRelease(param_4);
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x10035d558);
        (*pcVar4)();
      }
      plVar1 = (long *)(uVar7 + uVar9 * 0x10);
      lVar8 = *plVar1;
      puVar2 = puVar6 + uVar9 * 2;
      uVar10 = *puVar2;
      uVar3 = puVar2[1];
      _swift_bridgeObjectRetain(param_4);
      FUN_10035cd94(lVar5 + lVar8 * 0x10,lVar5 + uVar10 * 0x10,lVar5 + uVar3 * 0x10,param_2,param_4)
      ;
      _swift_bridgeObjectRelease(param_4);
      if (unaff_x21 != 0) break;
      if ((long)uVar3 < lVar8) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x10035d534);
        (*pcVar4)();
      }
      uVar10 = *puVar6;
      if (uVar10 <= uVar9 - 2) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x10035d538);
        (*pcVar4)();
      }
      *plVar1 = lVar8;
      plVar1[1] = uVar3;
      lVar8 = uVar10 - uVar9;
      if (uVar10 < uVar9) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x10035d53c);
        (*pcVar4)();
      }
      uVar9 = uVar10 - 1;
      _memmove(puVar2,puVar2 + 2,lVar8 * 0x10);
      *puVar6 = uVar9;
    } while (2 < uVar10);
    _swift_bridgeObjectRelease(param_4);
    *param_1 = uVar7;
  }
  return 1;
}

