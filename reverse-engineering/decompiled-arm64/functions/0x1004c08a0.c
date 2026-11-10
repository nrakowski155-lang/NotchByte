// rea decompile_all
// name: FUN_1004c08a0
// address: 0x1004c08a0
// body: available
// range: 0x1004c08a0-0x1004c0957 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004c08a0(long param_1,Date param_2,Date param_3)

{
  code *pcVar1;
  Date DVar2;
  long lVar3;
  double dVar4;
  
  dVar4 = Foundation::Date::timeIntervalSince(param_2,param_3);
  if (0x7fefffffffffffff < (ulong)ABS(dVar4)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1004c094c);
    (*pcVar1)();
  }
  if (dVar4 <= -1.0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1004c0950);
    (*pcVar1)();
  }
  if (4294967296.0 <= dVar4) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1004c0954);
    (*pcVar1)();
  }
  DVar2.unknown = (undefined *)(ulong)(uint)(int)dVar4;
  if ((int)dVar4 != 0) {
    FUN_1002319e4();
    Foundation::Date::addingTimeInterval((double)((ulong)DVar2.unknown & 0xffffffff),DVar2);
    lVar3 = 0;
    FUN_1004c74cc();
    FUN_100009368(param_2.unknown + *(int *)(lVar3 + 0x14),param_1 + *(int *)(lVar3 + 0x14),
                  FUN_1004cc158);
    *(undefined8 *)(param_1 + *(int *)(lVar3 + 0x18)) = 0;
    return;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x1004c0958);
  (*pcVar1)();
}

