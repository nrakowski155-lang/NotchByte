// rea decompile_all
// name: FUN_100182cb0
// address: 0x100182cb0
// body: available
// range: 0x100182cb0-0x100182d5f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100182cb0(long param_1,ulong param_2,undefined8 *param_3)

{
  long lVar1;
  code *pcVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined1 auStack_48 [24];
  
  uVar4 = *param_3;
  _swift_beginAccess(param_1 + 0x10,auStack_48,0x21,0);
  uVar6 = *(ulong *)(param_1 + 0x10);
  _swift_retain(uVar4);
  uVar3 = uVar6;
  _swift_isUniquelyReferenced_nonNull_native();
  *(ulong *)(param_1 + 0x10) = uVar6;
  if ((uVar3 & 1) == 0) {
    FUN_1001965b0();
    *(ulong *)(param_1 + 0x10) = uVar6;
  }
  if ((long)param_2 < 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x100182d5c);
    (*pcVar2)();
  }
  if (param_2 < *(ulong *)(uVar6 + 0x10)) {
    lVar1 = uVar6 + param_2 * 8;
    uVar5 = *(undefined8 *)(lVar1 + 0x20);
    *(undefined8 *)(lVar1 + 0x20) = uVar4;
    *(ulong *)(param_1 + 0x10) = uVar6;
    _swift_endAccess(auStack_48);
    _swift_release(uVar5);
    return;
  }
                    /* WARNING: Does not return */
  pcVar2 = (code *)SoftwareBreakpoint(1,0x100182d60);
  (*pcVar2)();
}

