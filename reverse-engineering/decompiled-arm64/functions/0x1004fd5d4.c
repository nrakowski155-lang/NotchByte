// rea decompile_all
// name: FUN_1004fd5d4
// address: 0x1004fd5d4
// body: available
// range: 0x1004fd5d4-0x1004fd66b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004fd5d4(undefined8 param_1,ulong param_2)

{
  code *pcVar1;
  ulong uVar2;
  ulong uVar3;
  ulong *unaff_x20;
  long lVar4;
  long lVar5;
  
  uVar3 = *unaff_x20;
  uVar2 = uVar3;
  _swift_isUniquelyReferenced_nonNull_native();
  if ((uVar2 & 1) == 0) {
    FUN_1004fe2bc();
  }
  if (param_2 < *(ulong *)(uVar3 + 0x10)) {
    lVar4 = *(ulong *)(uVar3 + 0x10) - 1;
    lVar5 = uVar3 + param_2 * 0x28;
    FUN_10009c110(lVar5 + 0x20,param_1);
    _memmove((void *)(lVar5 + 0x20),(void *)(lVar5 + 0x48),(lVar4 - param_2) * 0x28);
    *(long *)(uVar3 + 0x10) = lVar4;
    *unaff_x20 = uVar3;
    return;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x1004fd66c);
  (*pcVar1)();
}

