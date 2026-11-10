// rea decompile_all
// name: FUN_100425e48
// address: 0x100425e48
// body: available
// range: 0x100425e48-0x100425ed3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100425e48(undefined8 *param_1,Date param_2)

{
  code *pcVar1;
  double dVar2;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  
  dVar2 = Foundation::Date::get_timeIntervalSince1970(param_2);
  dVar2 = (double)(long)dVar2;
  if (0x7fefffffffffffff < (ulong)ABS(dVar2)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x100425ecc);
    (*pcVar1)();
  }
  if (-9.223372036854778e+18 < dVar2) {
    if (dVar2 < 9.223372036854776e+18) {
      FUN_100427018(&local_50,(long)dVar2);
      param_1[1] = uStack_48;
      *param_1 = local_50;
      param_1[3] = uStack_38;
      param_1[2] = uStack_40;
      param_1[5] = uStack_28;
      param_1[4] = local_30;
      return;
    }
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x100425ed4);
    (*pcVar1)();
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x100425ed0);
  (*pcVar1)();
}

