// rea decompile_all
// name: FUN_10017990c
// address: 0x10017990c
// body: available
// range: 0x10017990c-0x10017998b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_10017990c(ulong param_1)

{
  undefined1 uVar1;
  code *pcVar2;
  ulong uVar3;
  undefined1 *puVar4;
  ulong uVar5;
  ulong *unaff_x20;
  long lVar6;
  
  uVar5 = *unaff_x20;
  uVar3 = uVar5;
  _swift_isUniquelyReferenced_nonNull_native();
  if ((uVar3 & 1) == 0) {
    FUN_10019659c();
  }
  if (param_1 < *(ulong *)(uVar5 + 0x10)) {
    lVar6 = *(ulong *)(uVar5 + 0x10) - 1;
    puVar4 = (undefined1 *)(uVar5 + param_1 + 0x20);
    uVar1 = *puVar4;
    _memmove(puVar4,(void *)(uVar5 + param_1 + 0x21),lVar6 - param_1);
    *(long *)(uVar5 + 0x10) = lVar6;
    *unaff_x20 = uVar5;
    return uVar1;
  }
                    /* WARNING: Does not return */
  pcVar2 = (code *)SoftwareBreakpoint(1,0x10017998c);
  (*pcVar2)();
}

